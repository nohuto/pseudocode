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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8
  KPROCESSOR_MODE v15; // r14
  __int64 v16; // rcx
  NTSTATUS v17; // ebx
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int16 v20; // ax
  SIZE_T v21; // rbx
  const void *Buffer; // rdi
  __int64 v23; // rdi
  struct _KTHREAD *CurrentThread; // rax
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  _BYTE *TransientPoolWithQuota; // rax
  int v30; // eax
  ULONG v31; // eax
  PVOID v33; // rax
  void *v34; // rdi
  KPROCESSOR_MODE PreviousMode; // r9
  ULONG v36; // edx
  char v37; // cl
  int ValueKey; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  char v40; // [rsp+40h] [rbp-298h]
  char v41; // [rsp+41h] [rbp-297h]
  char v43; // [rsp+48h] [rbp-290h] BYREF
  char v44; // [rsp+49h] [rbp-28Fh]
  __int64 v45; // [rsp+50h] [rbp-288h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-278h] BYREF
  ULONG Size; // [rsp+70h] [rbp-268h] BYREF
  int Size_4; // [rsp+74h] [rbp-264h]
  PVOID Object; // [rsp+78h] [rbp-260h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+80h] [rbp-258h]
  KEY_VALUE_INFORMATION_CLASS v51; // [rsp+88h] [rbp-250h]
  PVOID v52[2]; // [rsp+90h] [rbp-248h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-238h]
  PVOID v54; // [rsp+A8h] [rbp-230h] BYREF
  _QWORD v55[2]; // [rsp+B0h] [rbp-228h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-218h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-210h] BYREF
  __m128i v58; // [rsp+D0h] [rbp-208h]
  __int128 v59; // [rsp+E0h] [rbp-1F8h] BYREF
  __int128 v60; // [rsp+F0h] [rbp-1E8h] BYREF
  __int128 *v61; // [rsp+100h] [rbp-1D8h]
  NTSTATUS v62; // [rsp+108h] [rbp-1D0h]
  __int128 v63; // [rsp+10Ch] [rbp-1CCh]
  __int64 v64; // [rsp+11Ch] [rbp-1BCh]
  int v65; // [rsp+124h] [rbp-1B4h]
  __int128 v66[5]; // [rsp+130h] [rbp-1A8h] BYREF
  void *Src[2]; // [rsp+180h] [rbp-158h]
  char v68; // [rsp+190h] [rbp-148h]
  _BYTE v69[79]; // [rsp+191h] [rbp-147h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v70[2]; // [rsp+1E0h] [rbp-F8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v71; // [rsp+200h] [rbp-D8h] BYREF
  __int64 *v72; // [rsp+220h] [rbp-B8h]
  __int64 v73; // [rsp+228h] [rbp-B0h]
  char *v74; // [rsp+230h] [rbp-A8h]
  __int64 v75; // [rsp+238h] [rbp-A0h]
  __int64 *v76; // [rsp+240h] [rbp-98h]
  __int64 v77; // [rsp+248h] [rbp-90h]
  _BYTE v78[64]; // [rsp+250h] [rbp-88h] BYREF

  v7 = KeyValueInformationClass;
  v10 = Length;
  v51 = KeyValueInformationClass;
  v59 = 0LL;
  DestinationString = 0LL;
  LODWORD(v52[0]) = 0;
  memset(v69, 0, 0x47uLL);
  memset(v70, 0, sizeof(v70));
  v45 = 0LL;
  v53 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v70, 0x20000LL);
  }
  v40 = 0;
  v41 = 0;
  Object = 0LL;
  Size = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Privileges = 0LL;
  memset(v66, 0, 0x48uLL);
  *(_OWORD *)Src = 0LL;
  v68 = 0;
  v55[1] = v55;
  v55[0] = v55;
  CmpInitializeThreadInfo((__int64)&v59);
  v54 = 0LL;
  v44 = CmpAcquireShutdownRundown(v12, v11, v13);
  if ( !v44 )
  {
    v17 = STATUS_TOO_LATE;
    v23 = 0LL;
    goto LABEL_73;
  }
  if ( (unsigned int)v7 > KeyValuePartialInformationAlign64 )
  {
    if ( CmpTraceRoutine
      && KeyHandle
      && (PreviousMode = KeGetCurrentThread()->PreviousMode,
          v52[0] = 0LL,
          ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, v52, 0LL) >= 0) )
    {
      v23 = *((_QWORD *)v52[0] + 1);
      ObfDereferenceObject(v52[0]);
    }
    else
    {
      v23 = 0LL;
    }
    v17 = STATUS_INVALID_PARAMETER;
    goto LABEL_73;
  }
  v15 = KeGetCurrentThread()->PreviousMode;
  v17 = CmObReferenceObjectByHandle(KeyHandle, 1u, v14, v15, &Object, 0LL);
  Size_4 = v17;
  if ( v17 < 0 )
  {
    v7 = KeyValueInformationClass;
    v23 = 0LL;
    goto LABEL_73;
  }
  if ( CmpTraceRoutine )
  {
    v16 = (__int64)Object;
    if ( Object )
    {
      v45 = *((_QWORD *)Object + 1);
      v53 = v45;
    }
  }
  if ( v15 == 1 )
  {
    v58 = 0LL;
    v18 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
    {
      v18 = (__int64)ValueName;
    }
    v58.m128i_i32[0] = *(_DWORD *)v18;
    v19 = *(_QWORD *)(v18 + 8);
    v58.m128i_i64[1] = v19;
    DestinationString = (UNICODE_STRING)v58;
    v20 = _mm_cvtsi128_si32(v58);
    if ( v20 )
    {
      if ( (v19 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v19 + v20 > 0x7FFFFFFF0000LL || v19 + v20 < v19 )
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
    v16 = (__int64)ResultLength;
    if ( (unsigned __int64)ResultLength >= 0x7FFFFFFF0000LL )
    {
      v16 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v16 = *(_DWORD *)v16;
  }
  else
  {
    DestinationString = *ValueName;
  }
  v21 = DestinationString.Length;
  DestinationString.MaximumLength = DestinationString.Length;
  Buffer = DestinationString.Buffer;
  if ( v15
    || *((_QWORD *)&CmpRegistryProcess + 1) && !CmpIsBufferGloballyVisible((unsigned __int64)DestinationString.Buffer) )
  {
    if ( (_WORD)v21 )
    {
      if ( (unsigned int)v21 > 0x40 )
      {
        Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v16, v21, 0x6E764D43u);
        if ( !Privileges )
        {
          v17 = STATUS_INSUFFICIENT_RESOURCES;
          Size_4 = -1073741670;
          v7 = KeyValueInformationClass;
          v23 = v45;
          goto LABEL_73;
        }
        Buffer = DestinationString.Buffer;
        LOWORD(v21) = DestinationString.Length;
      }
      else
      {
        Privileges = (PPRIVILEGE_SET)v78;
      }
      if ( Privileges )
      {
        memmove(Privileges, Buffer, (unsigned __int16)v21);
        LOWORD(v21) = DestinationString.Length;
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
    v17 = STATUS_INVALID_PARAMETER;
    Size_4 = -1073741811;
    v7 = KeyValueInformationClass;
    v23 = v45;
    goto LABEL_73;
  }
  while ( (_WORD)v21 && !*((_WORD *)Buffer + ((unsigned __int64)(unsigned __int16)v21 >> 1) - 1) )
  {
    LOWORD(v21) = v21 - 2;
    DestinationString.Length = v21;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v41 = 1;
  if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() )
  {
LABEL_49:
    v17 = CmKeyBodyRemapToVirtualForEnum(&Object, v15, 1, &v54);
    if ( v17 < 0 )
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
      || !v15 && CmpIsBufferGloballyVisible((unsigned __int64)KeyValueInformation) )
    {
      Src[1] = KeyValueInformation;
      goto LABEL_60;
    }
    if ( (unsigned int)dword_140C04390 > 5 && (byte_140C043A0 & 4) != 0 && (qword_140C043A8 & 4) == qword_140C043A8 )
    {
      v56 = 1LL;
      v72 = &v56;
      v73 = 8LL;
      v43 = 3;
      v74 = &v43;
      v75 = 1LL;
      v36 = Length;
      if ( ((Length - 1) & Length) != 0 )
      {
        v37 = -1;
        do
        {
          ++v37;
          v36 >>= 1;
        }
        while ( v36 );
        v36 = 1 << (v37 + 1);
      }
      v57 = v36;
      v76 = &v57;
      v77 = 8LL;
      tlgWriteAgg((__int64)&dword_140C04390, (unsigned __int8 *)&byte_140036CE9, v27, 5u, &v71);
    }
    if ( Length > 0x40uLL )
    {
      if ( Length <= 0x1000uLL )
      {
        v33 = ExAllocateFromLookasideListEx(&CmpBounceBufferLookaside);
        v34 = v33;
        if ( v33 )
        {
          memset(v33, 0, Length);
          v68 |= 1u;
          Src[1] = v34;
          goto LABEL_60;
        }
      }
      TransientPoolWithQuota = CmpAllocateTransientPoolWithQuota(v26, Length, 0x42424D43u);
      if ( !TransientPoolWithQuota )
      {
        v17 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_61:
        if ( v17 >= 0 )
        {
          v7 = KeyValueInformationClass;
          if ( !v54 )
          {
            goto LABEL_63;
          }
          *(UNICODE_STRING *)v52 = DestinationString;
          ValueKey = CmQueryValueKey(
                       (__int64)v54,
                       (unsigned __int16 *)v52,
                       KeyValueInformationClass,
                       (size_t)Src[1],
                       Length,
                       (__int64)&Size);
          v17 = ValueKey;
          if ( ValueKey >= 0 || ValueKey == -1073741789 || ValueKey == -2147483643 )
          {
LABEL_67:
            v31 = Size;
            *ResultLength = Size;
            if ( v17 != STATUS_BUFFER_TOO_SMALL )
            {
              if ( v31 < Length )
              {
                v10 = v31;
              }
              if ( Src[0] != Src[1] )
              {
                memmove(Src[0], Src[1], v10);
              }
            }
            v23 = v45;
            goto LABEL_73;
          }
          if ( ValueKey == -1073741772 )
          {
LABEL_63:
            *(UNICODE_STRING *)v52 = DestinationString;
            v30 = CmQueryValueKey(
                    (__int64)Object,
                    (unsigned __int16 *)v52,
                    KeyValueInformationClass,
                    (size_t)Src[1],
                    Length,
                    (__int64)&Size);
            v17 = v30;
            if ( v30 < 0 && v30 != -2147483643 && v30 != -1073741789 )
            {
              goto LABEL_66;
            }
            goto LABEL_67;
          }
LABEL_66:
          v23 = v45;
          goto LABEL_73;
        }
LABEL_130:
        v7 = KeyValueInformationClass;
        goto LABEL_66;
      }
    }
    else
    {
      memset(v69, 0, Length);
      TransientPoolWithQuota = v69;
    }
    Src[1] = TransientPoolWithQuota;
LABEL_60:
    v17 = 0;
    goto LABEL_61;
  }
  *(_QWORD *)&v66[0] = Object;
  *((_QWORD *)&v66[0] + 1) = &DestinationString;
  LODWORD(v66[1]) = KeyValueInformationClass;
  *((_QWORD *)&v66[1] + 1) = KeyValueInformation;
  LODWORD(v66[2]) = Length;
  *((_QWORD *)&v66[2] + 1) = ResultLength;
  v25 = CmpCallCallBacksEx(8, v66, 0LL, 1, 23, (__int64)Object, (__int64)v55);
  v17 = v25;
  if ( v25 >= 0 )
  {
    v40 = 1;
    goto LABEL_49;
  }
  v7 = KeyValueInformationClass;
  v23 = v45;
  if ( v25 == -1073740541 )
  {
    v17 = 0;
  }
LABEL_73:
  if ( v54 )
  {
    ObfDereferenceObject(v54);
  }
  if ( v40 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (_QWORD *)v55[0] != v55 )
  {
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0;
    *(_QWORD *)&v60 = Object;
    *((_QWORD *)&v60 + 1) = (unsigned int)v17;
    v62 = v17;
    v61 = v66;
    CmpCallCallBacksEx(23, &v60, 0LL, 0, 23, (__int64)Object, (__int64)v55);
    v17 = v62;
  }
  if ( v41 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( Src[1] && Src[1] != Src[0] && Src[1] != v69 )
  {
    if ( (v68 & 1) != 0 )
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
    CmpTraceRoutine(p_DestinationString, v70, (unsigned int)v17, (unsigned int)v7, v23, &DestinationString);
  }
  if ( Privileges && Privileges != (PPRIVILEGE_SET)v78 )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v44 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v59);
  return v17;
}
