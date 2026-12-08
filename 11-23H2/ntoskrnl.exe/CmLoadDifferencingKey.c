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
  unsigned int v30; // eax
  int v31; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  PVOID v33; // rbx
  char v35; // [rsp+60h] [rbp-318h]
  int v36; // [rsp+64h] [rbp-314h]
  char v37; // [rsp+68h] [rbp-310h]
  char v38; // [rsp+69h] [rbp-30Fh]
  _KEVENT *v39; // [rsp+70h] [rbp-308h]
  BOOLEAN UnloadRundown; // [rsp+78h] [rbp-300h]
  PVOID Object; // [rsp+80h] [rbp-2F8h] BYREF
  int v42; // [rsp+88h] [rbp-2F0h]
  PVOID v43; // [rsp+90h] [rbp-2E8h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+98h] [rbp-2E0h] BYREF
  UNICODE_STRING *v45[2]; // [rsp+A0h] [rbp-2D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-2C8h] BYREF
  HANDLE *v47; // [rsp+C0h] [rbp-2B8h]
  PVOID v48; // [rsp+C8h] [rbp-2B0h] BYREF
  int v49; // [rsp+D0h] [rbp-2A8h]
  int v50; // [rsp+D8h] [rbp-2A0h]
  PVOID v51; // [rsp+E0h] [rbp-298h]
  HANDLE v52; // [rsp+E8h] [rbp-290h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+F0h] [rbp-288h]
  HANDLE v54[2]; // [rsp+F8h] [rbp-280h] BYREF
  UNICODE_STRING v55; // [rsp+108h] [rbp-270h] BYREF
  HANDLE Handle; // [rsp+118h] [rbp-260h] BYREF
  __m128i v57; // [rsp+120h] [rbp-258h]
  HANDLE v58[2]; // [rsp+130h] [rbp-248h] BYREF
  __int128 v59; // [rsp+140h] [rbp-238h]
  __int128 v60; // [rsp+150h] [rbp-228h]
  __int128 v61; // [rsp+160h] [rbp-218h] BYREF
  __int64 v62; // [rsp+170h] [rbp-208h]
  int v63; // [rsp+178h] [rbp-200h]
  void *v64; // [rsp+180h] [rbp-1F8h]
  void *v65; // [rsp+188h] [rbp-1F0h]
  __int128 v66; // [rsp+190h] [rbp-1E8h] BYREF
  __int128 v67[6]; // [rsp+1A0h] [rbp-1D8h] BYREF
  _OWORD v68[19]; // [rsp+200h] [rbp-178h] BYREF

  v64 = a4;
  v57.m128i_i64[0] = a2;
  v47 = a7;
  v50 = a3;
  Object = a5;
  v65 = a9;
  v54[0] = a11;
  v66 = 0LL;
  *(_OWORD *)v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  DestinationString = 0LL;
  v55 = 0LL;
  v45[0] = 0LL;
  Handle = 0LL;
  v37 = 0;
  v63 = 0;
  v14 = 0;
  CmpInitializeThreadInfo((__int64)&v66);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v38 = 0;
  RtlInitUnicodeString(&v55, 0LL);
  v43 = 0LL;
  BugCheckParameter4 = 0LL;
  v48 = 0LL;
  v52 = 0LL;
  v15 = 0LL;
  v39 = 0LL;
  Privileges = 0LL;
  memset(v68, 0, 0x128uLL);
  LODWORD(v68[6]) = -1;
  *((_QWORD *)&v68[9] + 1) = &v68[9];
  *(_QWORD *)&v68[9] = &v68[9];
  memset((char *)&v68[13] + 8, 0, 0x50uLL);
  v16 = 0LL;
  v51 = 0LL;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
    v17 = -1073741431;
    goto LABEL_109;
  }
  v35 = 0;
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
    v36 = v17;
    goto LABEL_78;
  }
  v42 = a3 & 0x810;
  v17 = CmCheckNoTxContext();
  v36 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_78;
  }
  v49 = a3 & 0x10;
  if ( (a3 & 0x10) == 0 && !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
  {
    v17 = -1073741727;
    goto LABEL_12;
  }
  if ( !v42 )
  {
    if ( !v47 )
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
  if ( !v47 )
  {
    goto LABEL_125;
  }
  if ( (a3 & 0x444) != 0 && (a3 & 0x10) != 0 )
  {
    v17 = -1073741583;
LABEL_12:
    v36 = v17;
LABEL_13:
    v14 = 0;
    v15 = 0LL;
    goto LABEL_78;
  }
LABEL_16:
  v17 = CmpNameFromAttributes(v57.m128i_i64[0], PreviousMode, &v55);
  v36 = v17;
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
    if ( v42 )
    {
      v19 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)v47 < 0x7FFFFFFF0000LL )
      {
        v19 = (__int64)v47;
      }
      *(_QWORD *)v19 = 0LL;
    }
  }
  *(_OWORD *)v58 = *(_OWORD *)a1;
  v59 = *(_OWORD *)(a1 + 16);
  v60 = *(_OWORD *)(a1 + 32);
  if ( (a3 & 0x10) != 0 && v58[1] )
  {
    v17 = -1073741585;
    v36 = -1073741585;
    v15 = 0LL;
    v14 = 0;
    goto LABEL_78;
  }
  if ( PreviousMode == 1 )
  {
    v57 = 0LL;
    v18 = v59;
    if ( (unsigned __int64)v59 >= 0x7FFFFFFF0000LL )
    {
      v18 = 0x7FFFFFFF0000LL;
    }
    v57.m128i_i32[0] = *(_DWORD *)v18;
    v20 = *(_QWORD *)(v18 + 8);
    v57.m128i_i64[1] = v20;
    DestinationString = (UNICODE_STRING)v57;
    v21 = _mm_cvtsi128_si32(v57);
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
      v36 = -1073741670;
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
  *(_QWORD *)&v59 = &DestinationString;
  *(_QWORD *)&v60 = 0LL;
  if ( !v64 || (v17 = CmObReferenceObjectByHandle(v64, 0, v26, PreviousMode, &v43, 0LL), v36 = v17, v17 >= 0) )
  {
    v27 = Object;
    if ( Object )
    {
      Object = 0LL;
      v17 = ObReferenceObjectByHandle(v27, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
      v39 = (_KEVENT *)Object;
      v36 = v17;
      if ( v17 < 0 )
      {
        v15 = Object;
        goto LABEL_77;
      }
    }
    if ( v65 )
    {
      v17 = CmObReferenceObjectByHandle(v65, 0, v26, PreviousMode, &v48, 0LL);
      v36 = v17;
      if ( v17 < 0 )
      {
LABEL_76:
        v15 = v39;
LABEL_77:
        v14 = v35;
        goto LABEL_78;
      }
    }
    if ( v54[0] )
    {
      Object = 0LL;
      v17 = ObReferenceObjectByHandle(v54[0], 4u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Object, 0LL);
      v16 = (struct _OBJECT_HANDLE_INFORMATION *)Object;
      v51 = Object;
      v36 = v17;
      if ( v17 < 0 )
      {
        goto LABEL_76;
      }
      if ( *((_DWORD *)Object + 48) != 2 )
      {
        v17 = -1073741656;
        v36 = -1073741656;
        goto LABEL_76;
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v38 = 1;
    v17 = CmConvertHandleToKernelHandle(v58[1], v25, PreviousMode, 0x20019u, &v52);
    v36 = v17;
    if ( v17 >= 0 )
    {
      v58[1] = v52;
      v29 = 0LL;
      memset(v67, 0, sizeof(v67));
      v61 = 0LL;
      v62 = 0LL;
      v54[1] = v54;
      v54[0] = v54;
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        if ( v58[1] )
        {
          Object = 0LL;
          ObReferenceObjectByHandle(v58[1], 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
          v29 = Object;
        }
        *(_QWORD *)&v67[5] = 2LL;
        *(_QWORD *)&v67[0] = v29;
        *((_QWORD *)&v67[0] + 1) = &DestinationString;
        *(_QWORD *)&v67[1] = &v55;
        DWORD2(v67[1]) = a3;
        *(_QWORD *)&v67[2] = v43;
        *((_QWORD *)&v67[2] + 1) = v39;
        LODWORD(v67[3]) = DesiredAccess;
        *((_QWORD *)&v67[3] + 1) = v47;
        *((_QWORD *)&v67[5] + 1) = v16;
        *(_QWORD *)&v61 = v67;
        *((_QWORD *)&v61 + 1) = v48;
        LOBYTE(v62) = a10;
        v17 = CmpCallCallBacksEx(32, v67, &v61, 1, 33, 0LL, (__int64)v54);
        v36 = v17;
      }
      if ( v17 < 0 )
      {
        if ( v17 == -1073740541 )
        {
          v17 = 0;
          v36 = 0;
          v37 = 1;
        }
      }
      else
      {
        CmpTraceHiveLoadStart(&v55.Length, a3);
        v35 = 1;
        if ( (a3 & 0x10) != 0 )
        {
          v30 = CmLoadAppKey(
                  (__int64)v58,
                  &v55,
                  a3,
                  (__int64)v43,
                  v39,
                  v16,
                  PreviousMode,
                  v45,
                  (volatile signed __int64 **)&BugCheckParameter4);
        }
        else
        {
          v30 = CmLoadKey(
                  (__int64)v58,
                  &v55,
                  a3,
                  (__int64)v43,
                  (__int64)v48,
                  a10,
                  v39,
                  (__int64)v16,
                  PreviousMode,
                  v45,
                  (volatile signed __int64 **)&BugCheckParameter4);
        }
        v17 = CmPostCallbackNotificationEx(33, (__int64)v29, v30, (__int64)v67, (__int64)&v61, v54);
        v36 = v17;
      }
      if ( v29 )
      {
        ObfDereferenceObject(v29);
      }
      if ( v43 )
      {
        ObfDereferenceObject(v43);
        v43 = 0LL;
      }
      if ( v17 >= 0 && v42 && !v37 )
      {
        Object = 0LL;
        v31 = v68[0];
        if ( (a3 & 0x10) != 0 )
        {
          v31 = 64;
        }
        LODWORD(v68[0]) = v31;
        p_DestinationString = &DestinationString;
        if ( v45[0] )
        {
          p_DestinationString = v45[0];
        }
        v45[0] = p_DestinationString;
        v17 = ObReferenceObjectByName(
                (unsigned __int64)p_DestinationString,
                64LL,
                0LL,
                0,
                (POBJECT_TYPE)CmKeyObjectType,
                0,
                (__int64)v68,
                &Object);
        v36 = v17;
        if ( v17 >= 0 )
        {
          v33 = Object;
          ObDeleteCapturedInsertInfo((__int64)Object);
          v17 = ObOpenObjectByPointer(
                  v33,
                  PreviousMode != 0 ? 64 : 576,
                  0LL,
                  DesiredAccess,
                  (POBJECT_TYPE)CmKeyObjectType,
                  PreviousMode,
                  &Handle);
          v36 = v17;
          ObfDereferenceObject(v33);
          if ( v17 >= 0 )
          {
            *v47 = Handle;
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
          v36 = 0;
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
  if ( v45[0] && v45[0] != &DestinationString )
  {
    CmpFreeTransientPoolWithTag(v45[0], 0x624E4D43u);
  }
  if ( v52 )
  {
    ZwClose(v52);
  }
  if ( v38 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v17 = v36;
  }
  if ( v16 )
  {
    ObfDereferenceObject(v16);
  }
  if ( v48 )
  {
    ObfDereferenceObject(v48);
  }
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  if ( v43 )
  {
    ObfDereferenceObject(v43);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v55.Buffer )
  {
    ExFreePoolWithTag(v55.Buffer, 0);
  }
  CmpCleanupParseContext((__int64)v68, 0);
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( v14 )
  {
    CmpTraceHiveLoadStop(v17);
  }
  CmCleanupThreadInfo((__int64 *)&v66);
  return (unsigned int)v17;
}
