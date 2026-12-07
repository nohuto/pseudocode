/*
 * XREFs of NtQuerySecurityPolicy
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ProbeForWrite
 *     SepCaptureUnicodeStringArray
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtQuerySecurityPolicy(
        PCUNICODE_STRING Policy,
        PCUNICODE_STRING KeyName,
        PCUNICODE_STRING ValueName,
        SECURE_SETTING_VALUE_TYPE ValueType,
        PVOID Value,
        PULONG ValueSize)
{
  _DWORD *v6; // r13
  PVOID Pool2; // rsi
  char PreviousMode; // r14
  NTSTATUS v11; // ebx
  PULONG v12; // r15
  PVOID v13; // r12
  unsigned int v14; // eax
  SIZE_T Length; // [rsp+44h] [rbp-54h] BYREF
  int v17; // [rsp+4Ch] [rbp-4Ch] BYREF
  PVOID v18; // [rsp+50h] [rbp-48h]
  PVOID P; // [rsp+58h] [rbp-40h] BYREF
  PVOID v20; // [rsp+60h] [rbp-38h] BYREF
  PVOID v21[3]; // [rsp+68h] [rbp-30h] BYREF

  v6 = *(_DWORD **)&ValueType;
  P = 0LL;
  v20 = 0LL;
  Pool2 = 0LL;
  v18 = 0LL;
  v21[0] = 0LL;
  LODWORD(Length) = 0;
  v17 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v11 = SepCaptureUnicodeStringArray((ULONGLONG)Policy, 1u, PreviousMode, (ULONGLONG *)&P);
  if ( v11 >= 0 )
  {
    v11 = SepCaptureUnicodeStringArray((ULONGLONG)KeyName, 1u, PreviousMode, (ULONGLONG *)&v20);
    if ( v11 >= 0 )
    {
      v11 = SepCaptureUnicodeStringArray((ULONGLONG)ValueName, 1u, PreviousMode, (ULONGLONG *)v21);
      HIDWORD(Length) = v11;
      if ( v11 >= 0 )
      {
        if ( PreviousMode == 1 )
        {
          ProbeForWrite(v6, 4uLL, 4u);
          v12 = ValueSize;
          if ( ((unsigned __int8)ValueSize & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( (unsigned __int64)(ValueSize + 1) > 0x7FFFFFFF0000LL || ValueSize + 1 < ValueSize )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
          LODWORD(Length) = *ValueSize;
          if ( !(_DWORD)Length )
          {
            Length = 0xC000000D00000000uLL;
            v11 = STATUS_INVALID_PARAMETER;
            goto LABEL_24;
          }
          ProbeForWrite(ValueSize, 4uLL, 4u);
          v13 = Value;
          if ( Value )
          {
            ProbeForWrite(Value, (unsigned int)Length, 1u);
            Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, (unsigned int)Length, '  eS');
            v18 = Pool2;
            if ( !Pool2 )
            {
              v11 = STATUS_INSUFFICIENT_RESOURCES;
              goto LABEL_24;
            }
          }
        }
        else
        {
          v13 = Value;
          Pool2 = Value;
          v18 = Value;
          v12 = ValueSize;
          LODWORD(Length) = *ValueSize;
        }
        if ( qword_140C37A90 )
        {
          if ( Pool2 && !(_DWORD)Length )
          {
            v11 = STATUS_INVALID_PARAMETER;
          }
          else
          {
            v11 = qword_140C37A90(P, v20, v21[0], &v17, Pool2, &Length);
          }
        }
        else
        {
          v11 = STATUS_NOT_SUPPORTED;
        }
        HIDWORD(Length) = v11;
        if ( (int)(v11 + 0x80000000) < 0 || v11 == STATUS_BUFFER_TOO_SMALL )
        {
          *v6 = v17;
          v14 = Length;
          *v12 = Length;
          if ( v13 )
          {
            if ( PreviousMode == 1 && v11 >= 0 )
            {
              memmove(v13, Pool2, v14);
            }
          }
        }
      }
    }
  }
LABEL_24:
  if ( PreviousMode == 1 )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
    }
    if ( v21[0] )
    {
      ExFreePoolWithTag(v21[0], 0);
    }
  }
  if ( Pool2 && PreviousMode == 1 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v11;
}
