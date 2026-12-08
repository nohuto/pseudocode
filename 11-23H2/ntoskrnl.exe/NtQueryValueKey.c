/*
 * XREFs of NtQueryValueKey
 * Callers:
 *     ExpWatchProductTypeInitialization
 *     ExpWatchProductTypeWork
 *     InitSafeBoot
 *     IoInitSystemPreDrivers
 *     IopLoadDriver
 *     IopProtectSystemPartition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgWriteAgg
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsBufferGloballyVisible
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     CmQueryValueKey
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExAllocateFromLookasideListEx
 *     ExFreeToLookasideListEx
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 */

NTSTATUS NtQueryValueKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING ValueName,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID KeyValueInformation,
        ULONG Length,
        PULONG ResultLength)
{
  KEY_VALUE_INFORMATION_CLASS v7; // r14d
  ULONG v10; // r12d
  __int64 v11; // r8
  KPROCESSOR_MODE v12; // r14
  __int64 v13; // rcx
  NTSTATUS v14; // ebx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int16 v17; // ax
  SIZE_T v18; // rbx
  const void *Buffer; // rdi
  __int64 v20; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  _BYTE *TransientPoolWithQuota; // rax
  int v27; // eax
  ULONG v28; // eax
  PVOID v30; // rax
  void *v31; // rdi
  KPROCESSOR_MODE PreviousMode; // r9
  ULONG v33; // edx
  char v34; // cl
  int ValueKey; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  char v37; // [rsp+40h] [rbp-298h]
  char v38; // [rsp+41h] [rbp-297h]
  char v40; // [rsp+48h] [rbp-290h] BYREF
  BOOLEAN v41; // [rsp+49h] [rbp-28Fh]
  __int64 v42; // [rsp+50h] [rbp-288h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-278h] BYREF
  ULONG Size; // [rsp+70h] [rbp-268h] BYREF
  int Size_4; // [rsp+74h] [rbp-264h]
  PVOID Object; // [rsp+78h] [rbp-260h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+80h] [rbp-258h]
  KEY_VALUE_INFORMATION_CLASS v48; // [rsp+88h] [rbp-250h]
  PVOID v49[2]; // [rsp+90h] [rbp-248h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-238h]
  PVOID v51; // [rsp+A8h] [rbp-230h] BYREF
  _QWORD v52[2]; // [rsp+B0h] [rbp-228h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-218h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-210h] BYREF
  __m128i v55; // [rsp+D0h] [rbp-208h]
  __int128 v56; // [rsp+E0h] [rbp-1F8h] BYREF
  __int128 v57; // [rsp+F0h] [rbp-1E8h] BYREF
  __int128 *v58; // [rsp+100h] [rbp-1D8h]
  NTSTATUS v59; // [rsp+108h] [rbp-1D0h]
  __int128 v60; // [rsp+10Ch] [rbp-1CCh]
  __int64 v61; // [rsp+11Ch] [rbp-1BCh]
  int v62; // [rsp+124h] [rbp-1B4h]
  __int128 v63[5]; // [rsp+130h] [rbp-1A8h] BYREF
  void *Src[2]; // [rsp+180h] [rbp-158h]
  char v65; // [rsp+190h] [rbp-148h]
  _BYTE v66[79]; // [rsp+191h] [rbp-147h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v67[2]; // [rsp+1E0h] [rbp-F8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v68; // [rsp+200h] [rbp-D8h] BYREF
  __int64 *v69; // [rsp+220h] [rbp-B8h]
  __int64 v70; // [rsp+228h] [rbp-B0h]
  char *v71; // [rsp+230h] [rbp-A8h]
  __int64 v72; // [rsp+238h] [rbp-A0h]
  __int64 *v73; // [rsp+240h] [rbp-98h]
  __int64 v74; // [rsp+248h] [rbp-90h]
  _BYTE v75[64]; // [rsp+250h] [rbp-88h] BYREF

  v7 = KeyValueInformationClass;
  v10 = Length;
  v48 = KeyValueInformationClass;
  v56 = 0LL;
  DestinationString = 0LL;
  LODWORD(v49[0]) = 0;
  memset(v66, 0, 0x47uLL);
  memset(v67, 0, sizeof(v67));
  v42 = 0LL;
  v50 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v67, 0x20000LL);
  }
  v37 = 0;
  v38 = 0;
  Object = 0LL;
  Size = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Privileges = 0LL;
  memset(v63, 0, 0x48uLL);
  *(_OWORD *)Src = 0LL;
  v65 = 0;
  v52[1] = v52;
  v52[0] = v52;
  CmpInitializeThreadInfo((__int64)&v56);
  v51 = 0LL;
  v41 = CmpAcquireShutdownRundown();
  if ( !v41 )
  {
    v14 = STATUS_TOO_LATE;
    v20 = 0LL;
    goto LABEL_73;
  }
  if ( (unsigned int)v7 > KeyValuePartialInformationAlign64 )
  {
    if ( CmpTraceRoutine
      && KeyHandle
      && (PreviousMode = KeGetCurrentThread()->PreviousMode,
          v49[0] = 0LL,
          ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, v49, 0LL) >= 0) )
    {
      v20 = *((_QWORD *)v49[0] + 1);
      ObfDereferenceObject(v49[0]);
    }
    else
    {
      v20 = 0LL;
    }
    v14 = STATUS_INVALID_PARAMETER;
    goto LABEL_73;
  }
  v12 = KeGetCurrentThread()->PreviousMode;
  v14 = CmObReferenceObjectByHandle(KeyHandle, 1u, v11, v12, &Object, 0LL);
  Size_4 = v14;
  if ( v14 < 0 )
  {
    v7 = KeyValueInformationClass;
    v20 = 0LL;
    goto LABEL_73;
  }
  if ( CmpTraceRoutine )
  {
    v13 = (__int64)Object;
    if ( Object )
    {
      v42 = *((_QWORD *)Object + 1);
      v50 = v42;
    }
  }
  if ( v12 == 1 )
  {
    v55 = 0LL;
    v15 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
    {
      v15 = (__int64)ValueName;
    }
    v55.m128i_i32[0] = *(_DWORD *)v15;
    v16 = *(_QWORD *)(v15 + 8);
    v55.m128i_i64[1] = v16;
    DestinationString = (UNICODE_STRING)v55;
    v17 = _mm_cvtsi128_si32(v55);
    if ( v17 )
    {
      if ( (v16 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v16 + v17 > 0x7FFFFFFF0000LL || v16 + v17 < v16 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    if ( Length )
    {
      if ( ((unsigned __int8)KeyValueInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)KeyValueInformation + Length > 0x7FFFFFFF0000LL
        || (char *)KeyValueInformation + Length < KeyValueInformation )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    v13 = (__int64)ResultLength;
    if ( (unsigned __int64)ResultLength >= 0x7FFFFFFF0000LL )
    {
      v13 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v13 = *(_DWORD *)v13;
  }
  else
  {
    DestinationString = *ValueName;
  }
  v18 = DestinationString.Length;
  DestinationString.MaximumLength = DestinationString.Length;
  Buffer = DestinationString.Buffer;
  if ( v12
    || *((_QWORD *)&CmpRegistryProcess + 1) && !CmpIsBufferGloballyVisible((unsigned __int64)DestinationString.Buffer) )
  {
    if ( (_WORD)v18 )
    {
      if ( (unsigned int)v18 > 0x40 )
      {
        Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v13, v18, 0x6E764D43u);
        if ( !Privileges )
        {
          v14 = STATUS_INSUFFICIENT_RESOURCES;
          Size_4 = -1073741670;
          v7 = KeyValueInformationClass;
          v20 = v42;
          goto LABEL_73;
        }
        Buffer = DestinationString.Buffer;
        LOWORD(v18) = DestinationString.Length;
      }
      else
      {
        Privileges = (PPRIVILEGE_SET)v75;
      }
      if ( Privileges )
      {
        memmove(Privileges, Buffer, (unsigned __int16)v18);
        LOWORD(v18) = DestinationString.Length;
      }
    }
    else
    {
      Privileges = 0LL;
    }
    Buffer = Privileges;
    DestinationString.Buffer = (wchar_t *)Privileges;
  }
  if ( (DestinationString.Length & 1) != 0 )
  {
    v14 = STATUS_INVALID_PARAMETER;
    Size_4 = -1073741811;
    v7 = KeyValueInformationClass;
    v20 = v42;
    goto LABEL_73;
  }
  while ( (_WORD)v18 && !*((_WORD *)Buffer + ((unsigned __int64)(unsigned __int16)v18 >> 1) - 1) )
  {
    LOWORD(v18) = v18 - 2;
    DestinationString.Length = v18;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v38 = 1;
  if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() )
  {
LABEL_49:
    v14 = CmKeyBodyRemapToVirtualForEnum(&Object, v12, 1, &v51);
    if ( v14 < 0 )
    {
      goto LABEL_130;
    }
    Src[0] = KeyValueInformation;
    if ( !Length )
    {
      Src[1] = 0LL;
      goto LABEL_60;
    }
    if ( !*((_QWORD *)&CmpRegistryProcess + 1)
      || !v12 && CmpIsBufferGloballyVisible((unsigned __int64)KeyValueInformation) )
    {
      Src[1] = KeyValueInformation;
      goto LABEL_60;
    }
    if ( (unsigned int)dword_140C04390 > 5 && (byte_140C043A0 & 4) != 0 && (qword_140C043A8 & 4) == qword_140C043A8 )
    {
      v53 = 1LL;
      v69 = &v53;
      v70 = 8LL;
      v40 = 3;
      v71 = &v40;
      v72 = 1LL;
      v33 = Length;
      if ( ((Length - 1) & Length) != 0 )
      {
        v34 = -1;
        do
        {
          ++v34;
          v33 >>= 1;
        }
        while ( v33 );
        v33 = 1 << (v34 + 1);
      }
      v54 = v33;
      v73 = &v54;
      v74 = 8LL;
      tlgWriteAgg((__int64)&dword_140C04390, (unsigned __int8 *)&byte_140036CE9, v24, 5u, &v68);
    }
    if ( Length > 0x40uLL )
    {
      if ( Length <= 0x1000uLL )
      {
        v30 = ExAllocateFromLookasideListEx(&CmpBounceBufferLookaside);
        v31 = v30;
        if ( v30 )
        {
          memset(v30, 0, Length);
          v65 |= 1u;
          Src[1] = v31;
          goto LABEL_60;
        }
      }
      TransientPoolWithQuota = CmpAllocateTransientPoolWithQuota(v23, Length, 0x42424D43u);
      if ( !TransientPoolWithQuota )
      {
        v14 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_61:
        if ( v14 >= 0 )
        {
          v7 = KeyValueInformationClass;
          if ( !v51 )
          {
            goto LABEL_63;
          }
          *(UNICODE_STRING *)v49 = DestinationString;
          ValueKey = CmQueryValueKey(
                       (__int64)v51,
                       (unsigned __int16 *)v49,
                       KeyValueInformationClass,
                       (size_t)Src[1],
                       Length,
                       (__int64)&Size);
          v14 = ValueKey;
          if ( ValueKey >= 0 || ValueKey == -1073741789 || ValueKey == -2147483643 )
          {
LABEL_67:
            v28 = Size;
            *ResultLength = Size;
            if ( v14 != STATUS_BUFFER_TOO_SMALL )
            {
              if ( v28 < Length )
              {
                v10 = v28;
              }
              if ( Src[0] != Src[1] )
              {
                memmove(Src[0], Src[1], v10);
              }
            }
            v20 = v42;
            goto LABEL_73;
          }
          if ( ValueKey == -1073741772 )
          {
LABEL_63:
            *(UNICODE_STRING *)v49 = DestinationString;
            v27 = CmQueryValueKey(
                    (__int64)Object,
                    (unsigned __int16 *)v49,
                    KeyValueInformationClass,
                    (size_t)Src[1],
                    Length,
                    (__int64)&Size);
            v14 = v27;
            if ( v27 < 0 && v27 != -2147483643 && v27 != -1073741789 )
            {
              goto LABEL_66;
            }
            goto LABEL_67;
          }
LABEL_66:
          v20 = v42;
          goto LABEL_73;
        }
LABEL_130:
        v7 = KeyValueInformationClass;
        goto LABEL_66;
      }
    }
    else
    {
      memset(v66, 0, Length);
      TransientPoolWithQuota = v66;
    }
    Src[1] = TransientPoolWithQuota;
LABEL_60:
    v14 = 0;
    goto LABEL_61;
  }
  *(_QWORD *)&v63[0] = Object;
  *((_QWORD *)&v63[0] + 1) = &DestinationString;
  LODWORD(v63[1]) = KeyValueInformationClass;
  *((_QWORD *)&v63[1] + 1) = KeyValueInformation;
  LODWORD(v63[2]) = Length;
  *((_QWORD *)&v63[2] + 1) = ResultLength;
  v22 = CmpCallCallBacksEx(8, v63, 0LL, 1, 23, (__int64)Object, (__int64)v52);
  v14 = v22;
  if ( v22 >= 0 )
  {
    v37 = 1;
    goto LABEL_49;
  }
  v7 = KeyValueInformationClass;
  v20 = v42;
  if ( v22 == -1073740541 )
  {
    v14 = 0;
  }
LABEL_73:
  if ( v51 )
  {
    ObfDereferenceObject(v51);
  }
  if ( v37 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v52[0] != v52 )
  {
    v60 = 0LL;
    v61 = 0LL;
    v62 = 0;
    *(_QWORD *)&v57 = Object;
    *((_QWORD *)&v57 + 1) = (unsigned int)v14;
    v59 = v14;
    v58 = v63;
    CmpCallCallBacksEx(23, &v57, 0LL, 0, 23, (__int64)Object, (__int64)v52);
    v14 = v59;
  }
  if ( v38 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( Src[1] && Src[1] != Src[0] && Src[1] != v66 )
  {
    if ( (v65 & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, Src[1]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)Src[1]);
    }
  }
  if ( CmpTraceRoutine )
  {
    p_DestinationString = &DestinationString;
    LOBYTE(p_DestinationString) = 16;
    CmpTraceRoutine(p_DestinationString, v67, (unsigned int)v14, (unsigned int)v7, v20, &DestinationString);
  }
  if ( Privileges && Privileges != (PPRIVILEGE_SET)v75 )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v41 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v56);
  return v14;
}
