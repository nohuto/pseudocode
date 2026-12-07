/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAXXZ@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAXXZP6AJPEAV3@2@Z@Z
 * Callers:
 *     ?ProcessLockScreenAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OutputDuplThunks<void (OUTPUTDUPL_MGR::*)(void)>::RunForAdapter(
        struct DXGADAPTER *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 (__fastcall *a5)(struct OUTPUTDUPL_MGR *, void (__fastcall *)(OUTPUTDUPL_MGR *__hidden this)))
{
  int IsRemoteSessionUsingXddmMonitors; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // r15d
  struct DXGADAPTER *v10; // rdi
  int OutputDuplManager; // eax
  unsigned int v12; // ebx
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rbx
  char v14; // al
  char v15; // si
  int v16; // edi
  struct OUTPUTDUPL_MGR *v18; // [rsp+58h] [rbp-B0h] BYREF
  struct DXGADAPTER *v19; // [rsp+60h] [rbp-A8h] BYREF
  DXGADAPTER *v20; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v21[2]; // [rsp+70h] [rbp-98h] BYREF
  char v22; // [rsp+80h] [rbp-88h]
  unsigned __int64 v23; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v24; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v25[144]; // [rsp+98h] [rbp-70h] BYREF

  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, a2);
  v20 = 0LL;
  v9 = IsRemoteSessionUsingXddmMonitors;
  v19 = 0LL;
  v10 = 0LL;
  v18 = 0LL;
  if ( !a1 || IsRemoteSessionUsingXddmMonitors )
  {
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v8, v7) )
    {
      WdLogSingleEntry1(1LL, 80LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DxgIsRemoteSessionUsingXddmMonitors()",
        80LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    if ( !RemoteOutputDuplMgr )
    {
      WdLogSingleEntry1(2LL, 86LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find remote output duplication manager",
        86LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221226021LL;
    }
    goto LABEL_19;
  }
  OutputDuplManager = FindOutputDuplManager(a1, 0, &v20, &v24, &v19, &v23, &v18);
  v12 = OutputDuplManager;
  if ( OutputDuplManager < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)a1, OutputDuplManager);
    return v12;
  }
  v10 = v19;
  RemoteOutputDuplMgr = v18;
  if ( !v19 )
  {
LABEL_19:
    v14 = 0;
    goto LABEL_6;
  }
  v14 = v9 + 1;
LABEL_6:
  v21[1] = v10;
  v15 = 0;
  v22 = 0;
  if ( v14 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
    v15 = v22;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v25, v10, 0LL);
  if ( !a1
    || v9
    || (DXGADAPTER::ReleaseReference(v20),
        DXGADAPTER::ReleaseReference(v10),
        v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v25, 0LL),
        v16 >= 0) )
  {
    if ( *((_DWORD *)RemoteOutputDuplMgr + 19) )
    {
      v16 = a5(RemoteOutputDuplMgr, OUTPUTDUPL_MGR::ProcessLockScreenActive);
    }
    else
    {
      WdLogSingleEntry1(2LL, 0LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", 0LL, 0LL, 0LL, 0LL, 0LL);
      v16 = -1071774972;
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v25);
  if ( v15 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
  }
  return (unsigned int)v16;
}
