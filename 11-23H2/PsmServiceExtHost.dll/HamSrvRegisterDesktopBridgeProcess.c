/*
 * XREFs of ?HamSrvRegisterDesktopBridgeProcess@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXK1@Z
 * Callers:
 *     HamRpcSrvRegisterDesktopBridgeProcess
 * Callees:
 *     ?HampHostFindOrCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostQueueTerminateEx@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@W4_HAM_ROUTINE_DEP_WORK_POLICY@@KPEA_KPEAK@Z
 *     ?HampHostRegisterProcess@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAX1PEAU_PSM_APP_IDENTITY@@_KK1PEA_K@Z
 *     ?HampSrvTraceHostRegisterProcessStart@@YAXXZ
 *     ?HampSrvTraceHostRegisterProcessStop@@YAXJPEAXPEAU_PSM_APP_IDENTITY@@_KKU_GUID@@2K@Z
 *     ?HampSystemGetProcessFullIdentity@@YAJPEAXPEAKPEAU_RM_PSM_HOST_INFO@@@Z
 *     ?HampSystemQueryProcessAppSessionGuid@@YAXPEAXPEAU_GUID@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     __security_check_cookie
 *     CempGetTokenHostInfo
 *     CempLockTrackerClearForThread
 *     memcpy_0
 *     memset_0
 *     RtlStringCopyWorkerW
 */

__int64 __fastcall HamSrvRegisterDesktopBridgeProcess(
        struct _HOST_ACTIVITY_MANAGER *a1,
        void *a2,
        unsigned int a3,
        void *a4)
{
  unsigned int v4; // r15d
  __int64 v8; // rdi
  struct _RM_HAM_ACTIVITY_HOST *v9; // rsi
  __int64 v10; // r13
  int ProcessFullIdentity; // ebx
  unsigned int v12; // r13d
  char v13; // al
  ULONG v14; // eax
  __int64 v15; // r8
  DWORD i; // edi
  int v17; // eax
  int v18; // eax
  int v19; // edi
  HANDLE TokenHandle; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-B8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID v26; // [rsp+70h] [rbp-90h] BYREF
  struct _RM_ACTIVITY_HOST *v27; // [rsp+80h] [rbp-80h]
  void *v28; // [rsp+88h] [rbp-78h]
  int v29; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v30; // [rsp+94h] [rbp-6Ch]
  _WORD v31[232]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE DestinationSid[68]; // [rsp+268h] [rbp+168h] BYREF
  char v33; // [rsp+2ACh] [rbp+1ACh]
  char v34; // [rsp+2ADh] [rbp+1ADh]
  _WORD v35[232]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE Sid[68]; // [rsp+480h] [rbp+380h] BYREF
  int v37; // [rsp+4C4h] [rbp+3C4h]
  unsigned __int64 v38; // [rsp+4D0h] [rbp+3D0h]
  _BYTE v39[144]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v4 = 0;
  v27 = a1;
  SRWLock = 0LL;
  Handle = 0LL;
  v28 = a4;
  v8 = -1LL;
  v25 = -1LL;
  v9 = 0LL;
  v10 = -1LL;
  memset_0(&v29, 0, 0x220uLL);
  RtlCopySid(0xCu, DestinationSid, (char *)a1 + 1212);
  HampSrvTraceHostRegisterProcessStart();
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v39);
  if ( a2 )
  {
    HampSystemQueryProcessAppSessionGuid(a2, &v26);
    ProcessFullIdentity = HampSystemGetProcessFullIdentity(a2, &v22, 0LL);
    if ( ProcessFullIdentity >= 0 )
    {
      if ( (a3 & 0x382) == a3 )
      {
        TokenHandle = 0LL;
        ProcessFullIdentity = NtOpenProcessToken(a2, 8u, &TokenHandle);
        if ( ProcessFullIdentity >= 0 )
        {
          ProcessFullIdentity = CempGetTokenHostInfo(TokenHandle, (char *)v35);
        }
        if ( TokenHandle )
        {
          NtClose(TokenHandle);
        }
        if ( ProcessFullIdentity >= 0 )
        {
          v12 = v22;
          TokenHandle = (HANDLE)v38;
          v29 = v37;
          v13 = v33;
          if ( !v22 )
          {
            v13 = 4;
          }
          v34 |= 1u;
          v33 = v13;
          v14 = RtlLengthSid(Sid);
          memcpy_0(DestinationSid, Sid, v14);
          do
          {
            ++v8;
          }
          while ( v35[v8] );
          v30 = 2 * v8 + 2;
          if ( (unsigned __int64)v30 >> 1 )
          {
            RtlStringCopyWorkerW(v31, (unsigned __int64)(unsigned int)(2 * v8 + 2) >> 1, v15, (__int64)v35);
          }
          ProcessFullIdentity = NtOpenProcessTokenEx(a2, 8u, 0, &Handle);
          if ( ProcessFullIdentity >= 0 )
          {
            for ( i = 1; ; i *= 2 )
            {
              v17 = HampHostFindOrCreate(
                      v27,
                      (__int64)v35,
                      v12 == 0 ? 2 : 0,
                      v12 == 0,
                      (struct _RM_HAM_ACTIVITY_HOST **)&SRWLock);
              v9 = (struct _RM_HAM_ACTIVITY_HOST *)SRWLock;
              ProcessFullIdentity = v17;
              if ( v17 < 0 )
              {
                break;
              }
              v18 = HampHostRegisterProcess(SRWLock, a2, Handle, (struct _PSM_APP_IDENTITY *)&v29, v38, a3, v28, &v25);
              ProcessFullIdentity = v18;
              if ( v18 != -1073741790 )
              {
                if ( v18 >= 0 )
                {
                  ProcessFullIdentity = 0;
                  break;
                }
LABEL_34:
                v10 = (__int64)TokenHandle;
                v19 = 1;
                goto LABEL_27;
              }
              if ( v4 >= 0x3E8 )
              {
                goto LABEL_34;
              }
              RmHamHostDereference(v9);
              SRWLock = 0LL;
              Sleep(i);
              v4 += i;
            }
          }
          v10 = (__int64)TokenHandle;
        }
      }
      else
      {
        ProcessFullIdentity = -1073741811;
      }
    }
  }
  else
  {
    ProcessFullIdentity = -1073741816;
    v26 = 0LL;
  }
  v19 = 0;
LABEL_27:
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v19 )
  {
    HampHostQueueTerminateEx((__int64)v9, 1u, 2304, 0LL, 0, 0, 0LL, &v22);
  }
  if ( v9 )
  {
    RmHamHostDereference(v9);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  HampSrvTraceHostRegisterProcessStop(ProcessFullIdentity, a2, (struct _PSM_APP_IDENTITY *)&v29, v10, a3, &v26, v25, v4);
  return (unsigned int)ProcessFullIdentity;
}
