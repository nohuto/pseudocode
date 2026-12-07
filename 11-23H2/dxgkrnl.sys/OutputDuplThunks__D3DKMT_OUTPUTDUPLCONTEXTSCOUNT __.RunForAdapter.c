/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall OutputDuplThunks<_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT *>::RunForAdapter(
        struct DXGADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 (__fastcall *a5)(struct OUTPUTDUPL_MGR *, __int64))
{
  __int64 v6; // r14
  struct DXGADAPTER *v7; // rsi
  int IsRemoteSessionUsingXddmMonitors; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGADAPTER *v11; // rdi
  int v12; // r15d
  int OutputDuplManager; // eax
  unsigned int v14; // ebx
  struct OUTPUTDUPL_MGR *v15; // rbx
  char v16; // al
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v19; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v20; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[8]; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v22; // [rsp+70h] [rbp-90h]
  char v23; // [rsp+78h] [rbp-88h]
  unsigned __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v25; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v26[144]; // [rsp+90h] [rbp-70h] BYREF

  v6 = a3;
  v7 = a1;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, a2);
  v20 = 0LL;
  v11 = 0LL;
  RemoteOutputDuplMgr = 0LL;
  v12 = IsRemoteSessionUsingXddmMonitors;
  v19 = 0LL;
  if ( !v7 || IsRemoteSessionUsingXddmMonitors )
  {
    if ( !(unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v10, v9) )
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
    v15 = RemoteOutputDuplMgr;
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
    goto LABEL_11;
  }
  OutputDuplManager = FindOutputDuplManager(v7, v6, &v20, &v25, &v19, &v24, &RemoteOutputDuplMgr);
  v14 = OutputDuplManager;
  if ( OutputDuplManager >= 0 )
  {
    v11 = v19;
    v15 = RemoteOutputDuplMgr;
    if ( v19 )
    {
      v16 = 1;
      goto LABEL_12;
    }
LABEL_11:
    v16 = 0;
LABEL_12:
    v22 = v11;
    v23 = 0;
    if ( v16 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v26, v11, 0LL);
    if ( v7 )
    {
      v7 = 0LL;
      if ( !v12 )
      {
        DXGADAPTER::ReleaseReference(v20);
        DXGADAPTER::ReleaseReference(v11);
        if ( *((_DWORD *)v11 + 50) != 1 )
        {
          v14 = -1073741130;
LABEL_22:
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
          if ( v23 != (_BYTE)v7 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
          }
          return v14;
        }
        v15 = RemoteOutputDuplMgr;
      }
    }
    if ( (unsigned int)v6 < *((_DWORD *)v15 + 19) )
    {
      v14 = a5(v15, a4);
    }
    else
    {
      WdLogSingleEntry1(2LL, v6);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid source ID 0x%I64x",
        v6,
        (__int64)v7,
        (__int64)v7,
        (__int64)v7,
        (__int64)v7);
      v14 = -1071774972;
    }
    goto LABEL_22;
  }
  WdLogSingleEntry2(3LL, (__int64)v7, OutputDuplManager);
  return v14;
}
