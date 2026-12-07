/*
 * XREFs of ?HamSrvCreateActivityForProcess@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 * Callers:
 *     ?HampInProcCreateActivityForProcess@@YAJPEAX0PEAU_HAM_ACTIVITY_PROPERTIES@@PEA_K@Z
 * Callees:
 *     ?HampActCreate@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ACTIVITY_PROPERTIES@@K_KPEAPEAU_HAM_ACTIVITY@@@Z
 *     ?HampClientIsActive@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostQueryHostGenerationForProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAXPEA_K@Z
 *     ?HampSrvTraceActivityCreateStart@@YAXXZ
 *     ?HampSrvTraceActivityCreateStop@@YAXJ_KPEAU_HAM_CLIENT_CONTEXT@@PEBGKPEAT_RM_SID@@0PEAU_HAM_ACTIVITY_PROPERTIES@@KKE@Z
 *     ?HampSystemGetProcessFullIdentity@@YAJPEAXPEAKPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?HampUtilAreActivityPropertiesValid@@YAKPEAU_RM_PSM_HOST_INFO@@PEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?HampUtilCheckAndSanitizeActivityProperties@@YAKPEAU_HAM_ACTIVITY_PROPERTIES@@@Z
 *     ?RmHamFindHostWithFullInfo@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HamSrvCreateActivityForProcess(
        _RTL_SRWLOCK *a1,
        HANDLE ProcessHandle,
        struct _HAM_ACTIVITY_PROPERTIES *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v7; // rsi
  DWORD ProcessId; // r12d
  __int64 v9; // r13
  DWORD v10; // ebx
  signed int LastError; // ebx
  DWORD v12; // edi
  char v14; // bl
  int HostWithFullInfo; // eax
  struct _RM_HAM_ACTIVITY_HOST *v16; // rsi
  int v17; // eax
  struct _HAM_ACTIVITY *v18; // rcx
  unsigned int v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v20; // [rsp+68h] [rbp-98h]
  PRTL_SRWLOCK SRWLock; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp-88h] BYREF
  struct _HAM_ACTIVITY *v23; // [rsp+80h] [rbp-80h] BYREF
  union _RM_SID *v24; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v25; // [rsp+90h] [rbp-70h]
  unsigned __int64 *v26; // [rsp+98h] [rbp-68h]
  _BYTE TlsValue[144]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v28[464]; // [rsp+130h] [rbp+30h] BYREF
  char v29; // [rsp+300h] [rbp+200h] BYREF
  unsigned int v30; // [rsp+348h] [rbp+248h]
  unsigned __int64 v31; // [rsp+350h] [rbp+250h]

  v26 = a4;
  memset_0(v28, 0, 0x228uLL);
  v7 = -1LL;
  v22 = 0LL;
  ProcessId = 0;
  v19[0] = 0;
  v9 = -1LL;
  v23 = 0LL;
  SRWLock = 0LL;
  v25 = 0LL;
  v20 = 0;
  v24 = 0LL;
  HampSrvTraceActivityCreateStart();
  memset_0(TlsValue, 0, 0x88uLL);
  v10 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v10, TlsValue);
  }
  if ( !(unsigned int)HampUtilCheckAndSanitizeActivityProperties(a3) )
  {
    goto LABEL_24;
  }
  if ( !HampClientIsActive(a1) )
  {
    LastError = -1073741661;
    goto LABEL_9;
  }
  if ( !ProcessHandle )
  {
    LastError = -1073741816;
    goto LABEL_9;
  }
  ProcessId = GetProcessId(ProcessHandle);
  if ( !ProcessId )
  {
    if ( (int)GetLastError() > 0 )
    {
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    }
    else
    {
      LastError = GetLastError();
    }
    goto LABEL_9;
  }
  LastError = HampSystemGetProcessFullIdentity(ProcessHandle, v19, (struct _RM_PSM_HOST_INFO *)v28);
  if ( LastError < 0 )
  {
    goto LABEL_9;
  }
  v7 = v31;
  v25 = (unsigned __int16 *)v28;
  v14 = v19[0] == 0;
  v20 = v30;
  v24 = (union _RM_SID *)&v29;
  *(_QWORD *)v19 = v31;
  if ( !(unsigned int)HampUtilAreActivityPropertiesValid((struct _RM_PSM_HOST_INFO *)v28, a3) )
  {
LABEL_24:
    LastError = -1073741583;
    goto LABEL_9;
  }
  if ( ((*(_DWORD *)a3 & 0x2000000) != 0) == v14 )
  {
    HostWithFullInfo = RmHamFindHostWithFullInfo(
                         ((unsigned __int64)a1[4].Ptr & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * BYTE4(a1[20].Ptr) - 16,
                         (__int64)v28,
                         v14,
                         (struct _RM_HAM_ACTIVITY_HOST **)&SRWLock);
    v16 = (struct _RM_HAM_ACTIVITY_HOST *)SRWLock;
    LastError = HostWithFullInfo;
    if ( HostWithFullInfo >= 0 )
    {
      LastError = HampHostQueryHostGenerationForProcess(SRWLock, ProcessHandle, &v22);
      if ( LastError >= 0 )
      {
        v17 = HampActCreate(
                (struct _HAM_CLIENT_CONTEXT *)a1,
                (struct _HOST_ACTIVITY_MANAGER *)(((unsigned __int64)a1[4].Ptr & 0xFFFFFFFFFFFFFFFCuLL)
                                                - 48LL * BYTE4(a1[20].Ptr)
                                                - 16),
                v16,
                a3,
                0,
                v22,
                &v23);
        v18 = v23;
        LastError = v17;
        if ( v17 >= 0 )
        {
          LastError = 0;
          v9 = *((_QWORD *)v23 + 5);
          *v26 = v9;
        }
        if ( v18 )
        {
          CemRcObjectDereference(v18);
        }
      }
    }
    if ( v16 )
    {
      RmHamHostDereference(v16);
    }
    v7 = *(_QWORD *)v19;
  }
  else
  {
    LastError = -1073741776;
  }
LABEL_9:
  v12 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v12, 0LL);
  }
  HampSrvTraceActivityCreateStop(
    LastError,
    v9,
    (struct _HAM_CLIENT_CONTEXT *)a1,
    v25,
    v20,
    v24,
    v7,
    a3,
    ProcessId,
    0,
    0);
  return (unsigned int)LastError;
}
