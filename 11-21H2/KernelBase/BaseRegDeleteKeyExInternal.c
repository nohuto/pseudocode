/*
 * XREFs of BaseRegDeleteKeyExInternal @ 0x1800C4A58
 * Callers:
 *     RegDeleteKeyExInternalW @ 0x18006B3D0 (RegDeleteKeyExInternalW.c)
 * Callees:
 *     BaseRegOpenClassKey @ 0x1800461E8 (BaseRegOpenClassKey.c)
 *     Wow64NtOpenKey @ 0x180047AF0 (Wow64NtOpenKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800B9F2C (IsTermsrvDeleteKeyPresent.c)
 *     ExtractClassKey @ 0x18014FC80 (ExtractClassKey.c)
 */

ULONG __fastcall BaseRegDeleteKeyExInternal(void *a1, UNICODE_STRING *a2, __int16 a3, int a4, __int64 a5)
{
  UNICODE_STRING v6; // xmm6
  unsigned int Length; // edx
  PWCH Buffer; // r8
  void *v10; // rsi
  int v11; // eax
  ACCESS_MASK v12; // edx
  NTSTATUS v13; // eax
  NTSTATUS v14; // ebx
  char v15; // al
  HANDLE v16; // rsi
  __int128 v18; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING *v19; // [rsp+40h] [rbp-30h]
  int v20; // [rsp+48h] [rbp-28h]
  __int128 v21; // [rsp+50h] [rbp-20h]
  void *v22; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF

  v22 = a1;
  v6 = *a2;
  Length = a2->Length;
  if ( (unsigned __int16)Length >= 2u )
  {
    Buffer = a2->Buffer;
    if ( Buffer )
    {
      if ( (Length & 1) == 0 && !Buffer[((unsigned __int64)Length >> 1) - 1] && !a4 )
      {
        v10 = (void *)a5;
        a2->Length = Length - 2;
        if ( ((unsigned __int8)a1 & 2) != 0
          || (g_RegKrnGlobalState & 2) != 0 && (v11 = ExtractClassKey(&v22, a2, v10), a1 = v22, v11) )
        {
          v14 = BaseRegOpenClassKey(a1, a2, 0, a3 & 0x300 | 0x2000000u, (__int64)&KeyHandle, (__int64)v10);
          if ( v14 < 0 )
          {
LABEL_18:
            *a2 = v6;
            return RtlNtStatusToDosError(v14);
          }
        }
        else
        {
          *((_QWORD *)&v18 + 1) = a1;
          LODWORD(v18) = 48;
          v20 = 64;
          v19 = a2;
          v12 = a3 & 0x300 | 0x10000;
          v21 = 0LL;
          if ( v10 )
            v13 = Wow64NtOpenKey(&KeyHandle, v12, &v18, 0, v10);
          else
            v13 = Wow64NtOpenKey(&KeyHandle, v12, &v18, 0, 0LL);
          v14 = v13;
        }
        v15 = IsTermsrvDeleteKeyPresent();
        v16 = KeyHandle;
        if ( v15 )
          TermsrvDeleteKey(KeyHandle);
        if ( v14 >= 0 )
        {
          v14 = NtDeleteKey(v16);
          NtClose(v16);
        }
        goto LABEL_18;
      }
    }
  }
  return 87;
}
