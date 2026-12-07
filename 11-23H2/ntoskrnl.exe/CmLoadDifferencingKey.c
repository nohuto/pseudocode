/*
 * XREFs of CmLoadDifferencingKey
 * Callers:
 *     NtLoadKey2
 *     NtLoadKey3
 *     NtLoadKeyEx
 *     VrpLoadDifferencingHive
 *     VrpPreLoadKey
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmConvertHandleToKernelHandle
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmObReferenceObjectByHandle
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpCleanupParseContext
 *     CmpDereferenceKeyControlBlock
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockRegistry
 *     CmpNameFromAttributes
 *     CmPostCallbackNotificationEx
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpTraceHiveLoadStart
 *     CmpTraceHiveLoadStop
 *     CmpUnlockRegistry
 *     CmReleaseLoadKeyContext
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset
 *     ObDeleteCapturedInsertInfo
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByName
 *     RtlInitUnicodeString
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

__int64 __fastcall CmLoadDifferencingKey(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        void *a5,
        ACCESS_MASK DesiredAccess,
        HANDLE *a7,
        int a8,
        void *a9,
        char a10,
        void *a11,
        KPROCESSOR_MODE PreviousMode)
{
  char v14; // r13
  PVOID v15; // r15
  struct _OBJECT_HANDLE_INFORMATION *v16; // r12
  int v17; // edi
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // r8
  unsigned __int16 v21; // ax
  unsigned int Length; // edi
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  wchar_t *v24; // rbx
  void *v25; // rdx
  __int64 v26; // r8
  PVOID v27; // rax
  struct _KTHREAD *CurrentThread; // rax
  PVOID v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  unsigned int v33; // eax
  int v34; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  PVOID v36; // rbx
  char v38; // [rsp+60h] [rbp-318h]
  int v39; // [rsp+64h] [rbp-314h]
  char v40; // [rsp+68h] [rbp-310h]
  char v41; // [rsp+69h] [rbp-30Fh]
  _KEVENT *v42; // [rsp+70h] [rbp-308h]
  BOOLEAN UnloadRundown; // [rsp+78h] [rbp-300h]
  PVOID Object; // [rsp+80h] [rbp-2F8h] BYREF
  int v45; // [rsp+88h] [rbp-2F0h]
  PVOID v46; // [rsp+90h] [rbp-2E8h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+98h] [rbp-2E0h] BYREF
  UNICODE_STRING *v48[2]; // [rsp+A0h] [rbp-2D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-2C8h] BYREF
  HANDLE *v50; // [rsp+C0h] [rbp-2B8h]
  PVOID v51; // [rsp+C8h] [rbp-2B0h] BYREF
  int v52; // [rsp+D0h] [rbp-2A8h]
  int v53; // [rsp+D8h] [rbp-2A0h]
  PVOID v54; // [rsp+E0h] [rbp-298h]
  HANDLE v55; // [rsp+E8h] [rbp-290h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+F0h] [rbp-288h]
  HANDLE v57[2]; // [rsp+F8h] [rbp-280h] BYREF
  UNICODE_STRING v58; // [rsp+108h] [rbp-270h] BYREF
  HANDLE Handle; // [rsp+118h] [rbp-260h] BYREF
  __m128i v60; // [rsp+120h] [rbp-258h]
  HANDLE v61[2]; // [rsp+130h] [rbp-248h] BYREF
  __int128 v62; // [rsp+140h] [rbp-238h]
  __int128 v63; // [rsp+150h] [rbp-228h]
  __int128 v64; // [rsp+160h] [rbp-218h] BYREF
  __int64 v65; // [rsp+170h] [rbp-208h]
  int v66; // [rsp+178h] [rbp-200h]
  void *v67; // [rsp+180h] [rbp-1F8h]
  void *v68; // [rsp+188h] [rbp-1F0h]
  __int128 v69; // [rsp+190h] [rbp-1E8h] BYREF
  __int128 v70[6]; // [rsp+1A0h] [rbp-1D8h] BYREF
  _OWORD v71[19]; // [rsp+200h] [rbp-178h] BYREF

  v67 = a4;
  v60.m128i_i64[0] = a2;
  v50 = a7;
  v53 = a3;
  Object = a5;
  v68 = a9;
  v57[0] = a11;
  v69 = 0LL;
  *(_OWORD *)v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  DestinationString = 0LL;
  v58 = 0LL;
  v48[0] = 0LL;
  Handle = 0LL;
  v40 = 0;
  v66 = 0;
  v14 = 0;
  CmpInitializeThreadInfo((__int64)&v69);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v41 = 0;
  RtlInitUnicodeString(&v58, 0LL);
  v46 = 0LL;
  BugCheckParameter4 = 0LL;
  v51 = 0LL;
  v55 = 0LL;
  v15 = 0LL;
  v42 = 0LL;
  Privileges = 0LL;
  memset(v71, 0, 0x128uLL);
  LODWORD(v71[6]) = -1;
  *((_QWORD *)&v71[9] + 1) = &v71[9];
  *(_QWORD *)&v71[9] = &v71[9];
  memset((char *)&v71[13] + 8, 0, 0x50uLL);
  v16 = 0LL;
  v54 = 0LL;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
    v17 = -1073741431;
    goto LABEL_109;
  }
  v38 = 0;
  if ( (a3 & 0xFFFF000B) != 0 || a9 && (a3 & 0xFFFF9EFF) != 0 )
  {
    goto LABEL_108;
  }
  if ( a10 )
  {
    if ( !a9 )
    {
      v17 = -1073741576;
      goto LABEL_109;
    }
    if ( (a3 & 0x4000) == 0 )
    {
      goto LABEL_108;
    }
  }
  if ( (a3 & 0x1000) != 0 && (a3 & 0x600) != 0x600 )
  {
LABEL_108:
    v17 = -1073741583;
LABEL_109:
    v39 = v17;
    goto LABEL_78;
  }
  v45 = a3 & 0x810;
  v17 = CmCheckNoTxContext();
  v39 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_78;
  }
  v52 = a3 & 0x10;
  if ( (a3 & 0x10) == 0 && !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v17 = -1073741727;
    goto LABEL_12;
  }
  if ( !v45 )
  {
    if ( !v50 )
    {
      if ( Object )
      {
        v17 = -1073741581;
        goto LABEL_12;
      }
      goto LABEL_16;
    }
LABEL_125:
    v17 = -1073741579;
    goto LABEL_12;
  }
  if ( !v50 )
  {
    goto LABEL_125;
  }
  if ( (a3 & 0x444) != 0 && (a3 & 0x10) != 0 )
  {
    v17 = -1073741583;
LABEL_12:
    v39 = v17;
LABEL_13:
    v14 = 0;
    v15 = 0LL;
    goto LABEL_78;
  }
LABEL_16:
  v17 = CmpNameFromAttributes(v60.m128i_i64[0], PreviousMode, &v58);
  v39 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_13;
  }
  if ( PreviousMode == 1 )
  {
    if ( (a1 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( v45 )
    {
      v19 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)v50 < 0x7FFFFFFF0000LL )
      {
        v19 = (__int64)v50;
      }
      *(_QWORD *)v19 = 0LL;
    }
  }
  *(_OWORD *)v61 = *(_OWORD *)a1;
  v62 = *(_OWORD *)(a1 + 16);
  v63 = *(_OWORD *)(a1 + 32);
  if ( (a3 & 0x10) != 0 && v61[1] )
  {
    v17 = -1073741585;
    v39 = -1073741585;
    v15 = 0LL;
    v14 = 0;
    goto LABEL_78;
  }
  if ( PreviousMode == 1 )
  {
    v60 = 0LL;
    v18 = v62;
    if ( (unsigned __int64)v62 >= 0x7FFFFFFF0000LL )
    {
      v18 = 0x7FFFFFFF0000LL;
    }
    v60.m128i_i32[0] = *(_DWORD *)v18;
    v20 = *(_QWORD *)(v18 + 8);
    v60.m128i_i64[1] = v20;
    DestinationString = (UNICODE_STRING)v60;
    v21 = _mm_cvtsi128_si32(v60);
    if ( v21 )
    {
      if ( (v20 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v18 = v21 + v20;
      if ( v18 > 0x7FFFFFFF0000LL || v21 + v20 < v20 )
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
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(
                                                        v18,
                                                        DestinationString.Length,
                                                        0x6B624D43u);
    Privileges = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      v17 = -1073741670;
      v39 = -1073741670;
      v15 = 0LL;
      v14 = 0;
      goto LABEL_78;
    }
    v24 = (wchar_t *)TransientPoolWithQuota;
    memmove(TransientPoolWithQuota, DestinationString.Buffer, Length);
    DestinationString.Length = Length;
    DestinationString.MaximumLength = Length;
    DestinationString.Buffer = v24;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  *(_QWORD *)&v62 = &DestinationString;
  *(_QWORD *)&v63 = 0LL;
  if ( !v67 || (v17 = CmObReferenceObjectByHandle(v67, 0, v26, PreviousMode, &v46, 0LL), v39 = v17, v17 >= 0) )
  {
    v27 = Object;
    if ( Object )
    {
      Object = 0LL;
      v17 = ObReferenceObjectByHandle(v27, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
      v42 = (_KEVENT *)Object;
      v39 = v17;
      if ( v17 < 0 )
      {
        v15 = Object;
        goto LABEL_77;
      }
    }
    if ( v68 )
    {
      v17 = CmObReferenceObjectByHandle(v68, 0, v26, PreviousMode, &v51, 0LL);
      v39 = v17;
      if ( v17 < 0 )
      {
LABEL_76:
        v15 = v42;
LABEL_77:
        v14 = v38;
        goto LABEL_78;
      }
    }
    if ( v57[0] )
    {
      Object = 0LL;
      v17 = ObReferenceObjectByHandle(v57[0], 4u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Object, 0LL);
      v16 = (struct _OBJECT_HANDLE_INFORMATION *)Object;
      v54 = Object;
      v39 = v17;
      if ( v17 < 0 )
      {
        goto LABEL_76;
      }
      if ( *((_DWORD *)Object + 48) != 2 )
      {
        v17 = -1073741656;
        v39 = -1073741656;
        goto LABEL_76;
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v41 = 1;
    v17 = CmConvertHandleToKernelHandle(v61[1], v25, PreviousMode, 0x20019u, &v55);
    v39 = v17;
    if ( v17 >= 0 )
    {
      v61[1] = v55;
      v29 = 0LL;
      memset(v70, 0, sizeof(v70));
      v64 = 0LL;
      v65 = 0LL;
      v57[1] = v57;
      v57[0] = v57;
      if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired(v31, v30, v32) )
      {
        if ( v61[1] )
        {
          Object = 0LL;
          ObReferenceObjectByHandle(v61[1], 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
          v29 = Object;
        }
        *(_QWORD *)&v70[5] = 2LL;
        *(_QWORD *)&v70[0] = v29;
        *((_QWORD *)&v70[0] + 1) = &DestinationString;
        *(_QWORD *)&v70[1] = &v58;
        DWORD2(v70[1]) = a3;
        *(_QWORD *)&v70[2] = v46;
        *((_QWORD *)&v70[2] + 1) = v42;
        LODWORD(v70[3]) = DesiredAccess;
        *((_QWORD *)&v70[3] + 1) = v50;
        *((_QWORD *)&v70[5] + 1) = v16;
        *(_QWORD *)&v64 = v70;
        *((_QWORD *)&v64 + 1) = v51;
        LOBYTE(v65) = a10;
        v17 = CmpCallCallBacksEx(32, v70, &v64, 1, 33, 0LL, (__int64)v57);
        v39 = v17;
      }
      if ( v17 < 0 )
      {
        if ( v17 == -1073740541 )
        {
          v17 = 0;
          v39 = 0;
          v40 = 1;
        }
      }
      else
      {
        CmpTraceHiveLoadStart(&v58.Length, a3);
        v38 = 1;
        if ( (a3 & 0x10) != 0 )
        {
          v33 = CmLoadAppKey(
                  (__int64)v61,
                  &v58,
                  a3,
                  (__int64)v46,
                  v42,
                  v16,
                  PreviousMode,
                  v48,
                  (volatile signed __int64 **)&BugCheckParameter4);
        }
        else
        {
          v33 = CmLoadKey(
                  (__int64)v61,
                  &v58,
                  a3,
                  (__int64)v46,
                  (__int64)v51,
                  a10,
                  v42,
                  (__int64)v16,
                  PreviousMode,
                  v48,
                  (volatile signed __int64 **)&BugCheckParameter4);
        }
        v17 = CmPostCallbackNotificationEx(33, (__int64)v29, v33, (__int64)v70, (__int64)&v64, v57);
        v39 = v17;
      }
      if ( v29 )
      {
        ObfDereferenceObject(v29);
      }
      if ( v46 )
      {
        ObfDereferenceObject(v46);
        v46 = 0LL;
      }
      if ( v17 >= 0 && v45 && !v40 )
      {
        Object = 0LL;
        v34 = v71[0];
        if ( (a3 & 0x10) != 0 )
        {
          v34 = 64;
        }
        LODWORD(v71[0]) = v34;
        p_DestinationString = &DestinationString;
        if ( v48[0] )
        {
          p_DestinationString = v48[0];
        }
        v48[0] = p_DestinationString;
        v17 = ObReferenceObjectByName(
                (unsigned __int64)p_DestinationString,
                64LL,
                0LL,
                0,
                (__int64)CmKeyObjectType,
                0,
                (__int64)v71,
                &Object);
        v39 = v17;
        if ( v17 >= 0 )
        {
          v36 = Object;
          ObDeleteCapturedInsertInfo((__int64)Object);
          v17 = ObOpenObjectByPointer(
                  v36,
                  PreviousMode != 0 ? 64 : 576,
                  0LL,
                  DesiredAccess,
                  (POBJECT_TYPE)CmKeyObjectType,
                  PreviousMode,
                  &Handle);
          v39 = v17;
          ObfDereferenceObject(v36);
          if ( v17 >= 0 )
          {
            *v50 = Handle;
          }
        }
        if ( BugCheckParameter4 )
        {
          if ( (a3 & 0x10) != 0 )
          {
            CmReleaseLoadKeyContext(BugCheckParameter4, v17);
          }
          else
          {
            CmpLockRegistry();
            CmpDereferenceKeyControlBlock(BugCheckParameter4);
            CmpUnlockRegistry();
          }
          BugCheckParameter4 = 0LL;
        }
        if ( v17 < 0 && (a3 & 0x800) != 0 )
        {
          v17 = 0;
          v39 = 0;
        }
      }
    }
    goto LABEL_76;
  }
  v15 = 0LL;
  v14 = 0;
LABEL_78:
  if ( BugCheckParameter4 )
  {
    CmReleaseLoadKeyContext(BugCheckParameter4, v17);
  }
  if ( v48[0] && v48[0] != &DestinationString )
  {
    CmpFreeTransientPoolWithTag(v48[0], 0x624E4D43u);
  }
  if ( v55 )
  {
    ZwClose(v55);
  }
  if ( v41 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v17 = v39;
  }
  if ( v16 )
  {
    ObfDereferenceObject(v16);
  }
  if ( v51 )
  {
    ObfDereferenceObject(v51);
  }
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  if ( v46 )
  {
    ObfDereferenceObject(v46);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v58.Buffer )
  {
    ExFreePoolWithTag(v58.Buffer, 0);
  }
  CmpCleanupParseContext((__int64)v71, 0);
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( v14 )
  {
    CmpTraceHiveLoadStop(v17);
  }
  CmCleanupThreadInfo((__int64 *)&v69);
  return (unsigned int)v17;
}
