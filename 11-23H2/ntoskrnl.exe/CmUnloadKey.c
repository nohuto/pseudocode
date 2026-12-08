/*
 * XREFs of CmUnloadKey
 * Callers:
 *     NtUnloadKey
 *     NtUnloadKey2
 *     NtUnloadKeyEx
 * Callees:
 *     __security_check_cookie
 *     CmConvertHandleToKernelHandle
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpCleanupParseContext
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpPerformUnloadKey
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpRetryBackOff
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     ExWnfHiveUnloaded
 *     KeLeaveCriticalRegionThread
 *     KeResetEvent
 *     memmove
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByNameEx
 *     RtlInitUnicodeString
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

__int64 __fastcall CmUnloadKey(__int64 a1, int a2, char a3, void *a4)
{
  void *v4; // r12
  KPROCESSOR_MODE PreviousMode; // r15
  PVOID v7; // rsi
  char v8; // r13
  struct _KTHREAD *CurrentThread; // rax
  BOOLEAN UnloadRundown; // r14
  unsigned __int64 v11; // rcx
  unsigned int Length; // r14d
  wchar_t *TransientPoolWithQuota; // rax
  wchar_t *v14; // rdi
  void *v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int16 v17; // ax
  signed int v18; // r8d
  int v19; // eax
  bool v20; // zf
  int v21; // eax
  int v22; // eax
  BOOLEAN v24; // [rsp+40h] [rbp-268h]
  unsigned int v25; // [rsp+44h] [rbp-264h]
  PVOID Object; // [rsp+60h] [rbp-248h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-238h] BYREF
  PVOID v30; // [rsp+80h] [rbp-228h] BYREF
  HANDLE v31; // [rsp+88h] [rbp-220h] BYREF
  _QWORD v32[2]; // [rsp+90h] [rbp-218h] BYREF
  int v33; // [rsp+A0h] [rbp-208h]
  HANDLE Handle; // [rsp+A8h] [rbp-200h]
  __m128i v35; // [rsp+C0h] [rbp-1E8h]
  __int128 v36; // [rsp+D0h] [rbp-1D8h] BYREF
  __int128 v37; // [rsp+E0h] [rbp-1C8h]
  __int128 v38; // [rsp+F0h] [rbp-1B8h]
  __int128 v39[2]; // [rsp+100h] [rbp-1A8h] BYREF
  __int64 v40; // [rsp+120h] [rbp-188h]
  _OWORD v41[19]; // [rsp+130h] [rbp-178h] BYREF

  v4 = a4;
  Handle = a4;
  v33 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  memset(v41, 0, 0x128uLL);
  LODWORD(v41[6]) = -1;
  *((_QWORD *)&v41[9] + 1) = &v41[9];
  *(_QWORD *)&v41[9] = &v41[9];
  memset((char *)&v41[13] + 8, 0, 0x50uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v7 = 0LL;
  v31 = 0LL;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  v8 = 0;
  v32[1] = v32;
  v32[0] = v32;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  v24 = UnloadRundown;
  if ( !UnloadRundown )
  {
    v18 = -1073741431;
LABEL_54:
    v25 = v18;
    v14 = 0LL;
    goto LABEL_35;
  }
  if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v18 = -1073741727;
    goto LABEL_54;
  }
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    v18 = -1073741811;
    goto LABEL_54;
  }
  if ( PreviousMode == 1 && (a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v36 = *(_OWORD *)a1;
  v37 = *(_OWORD *)(a1 + 16);
  v38 = *(_OWORD *)(a1 + 32);
  if ( PreviousMode == 1 )
  {
    v35 = 0LL;
    v11 = v37;
    if ( (unsigned __int64)v37 >= 0x7FFFFFFF0000LL )
    {
      v11 = 0x7FFFFFFF0000LL;
    }
    v35.m128i_i32[0] = *(_DWORD *)v11;
    v16 = *(_QWORD *)(v11 + 8);
    v35.m128i_i64[1] = v16;
    DestinationString = (UNICODE_STRING)v35;
    v17 = _mm_cvtsi128_si32(v35);
    if ( v17 )
    {
      if ( (v16 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v11 = v17 + v16;
      if ( v11 > 0x7FFFFFFF0000LL || v17 + v16 < v16 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  else
  {
    DestinationString = *(UNICODE_STRING *)*(_QWORD *)(a1 + 16);
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length )
  {
    TransientPoolWithQuota = (wchar_t *)CmpAllocateTransientPoolWithQuota(v11, DestinationString.Length, 0x35374D43u);
    v14 = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      v18 = -1073741670;
      v25 = -1073741670;
      UnloadRundown = v24;
      goto LABEL_35;
    }
    memmove(TransientPoolWithQuota, DestinationString.Buffer, Length);
    DestinationString.Length = Length;
    DestinationString.MaximumLength = Length;
    DestinationString.Buffer = v14;
    v4 = Handle;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
    v14 = 0LL;
  }
  *(_QWORD *)&v37 = &DestinationString;
  v38 = 0LL;
  if ( PreviousMode == 1 )
  {
    v18 = CmConvertHandleToKernelHandle(*((void **)&v36 + 1), v15, 1, 0, &v31);
    v25 = v18;
    if ( v18 < 0 )
    {
      goto LABEL_34;
    }
    *((_QWORD *)&v36 + 1) = v31;
  }
  DWORD2(v41[1]) = 0;
  LODWORD(v41[0]) = 4;
  v19 = ObReferenceObjectByNameEx((__int64)&v36, 0LL, 0, (POBJECT_TYPE)CmKeyObjectType, 0, (__int64)v41, &Object);
  if ( v19 == -1073741772 )
  {
    v19 = -1073741811;
  }
  v18 = v19;
  v25 = v19;
  if ( v19 < 0 )
  {
    goto LABEL_34;
  }
  if ( !v4 )
  {
    goto LABEL_27;
  }
  v30 = 0LL;
  v18 = ObReferenceObjectByHandle(v4, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &v30, 0LL);
  v7 = v30;
  v25 = v18;
  if ( v18 < 0 )
  {
LABEL_34:
    UnloadRundown = v24;
    goto LABEL_35;
  }
  KeResetEvent((PRKEVENT)v30);
LABEL_27:
  if ( !CmpCallBackCount || (v20 = CmpIsRegistryLockAcquired() == 0, v21 = 1, !v20) )
  {
    v21 = 0;
  }
  if ( !v21 )
  {
LABEL_32:
    ExWnfHiveUnloaded(&DestinationString);
    LODWORD(v30) = 0;
    if ( CmpIsHiveLoadUnloadRundownActive() )
    {
LABEL_60:
      v18 = -1073741431;
      v25 = -1073741431;
    }
    else
    {
      while ( 1 )
      {
        v18 = CmpPerformUnloadKey((__int64)Object, a2, a3, v7);
        v25 = v18;
        if ( v18 != -1073741267 )
        {
          break;
        }
        CmpRetryBackOff(&v30);
        if ( CmpIsHiveLoadUnloadRundownActive() )
        {
          goto LABEL_60;
        }
      }
    }
    goto LABEL_34;
  }
  *(_QWORD *)&v39[0] = Object;
  *((_QWORD *)&v39[0] + 1) = v7;
  v22 = CmpCallCallBacksEx(34, v39, 0LL, 1, 35, (__int64)Object, (__int64)v32);
  v18 = v22;
  v25 = v22;
  if ( v22 >= 0 )
  {
    v8 = 1;
    goto LABEL_32;
  }
  UnloadRundown = v24;
  if ( v22 == -1073740541 )
  {
    v18 = 0;
    v25 = 0;
  }
LABEL_35:
  if ( v8 )
  {
    v25 = CmPostCallbackNotificationEx(35, (__int64)Object, v18, (__int64)v39, 0LL, v32);
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v14 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v14);
  }
  if ( v31 )
  {
    ZwClose(v31);
  }
  CmpCleanupParseContext((__int64)v41, 0);
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v25;
}
