/*
 * XREFs of ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 * Callers:
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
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

__int64 __fastcall OutputDuplThunks<_D3DKMT_OUTPUTDUPL_METADATA *>::RunForAdapter(
        struct DXGADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 (__fastcall *a5)(struct OUTPUTDUPL_MGR *, __int64))
{
  __int64 v7; // r12
  int IsRemoteSessionUsingXddmMonitors; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // si
  int v12; // r15d
  struct DXGADAPTER *v13; // rdi
  int OutputDuplManager; // eax
  unsigned int v15; // ebx
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rbx
  char v18; // al
  int v19; // edi
  struct OUTPUTDUPL_MGR *v20; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v21; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall *v23)(struct OUTPUTDUPL_MGR *, __int64); // [rsp+68h] [rbp-98h]
  _BYTE v24[8]; // [rsp+70h] [rbp-90h] BYREF
  struct DXGADAPTER *v25; // [rsp+78h] [rbp-88h]
  char v26; // [rsp+80h] [rbp-80h]
  unsigned __int64 v27; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v28; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v29[144]; // [rsp+A0h] [rbp-60h] BYREF

  v23 = a5;
  v7 = a3;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, a2);
  v11 = 0;
  v12 = IsRemoteSessionUsingXddmMonitors;
  v22 = 0LL;
  v13 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  if ( !a1 || IsRemoteSessionUsingXddmMonitors )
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
  OutputDuplManager = FindOutputDuplManager(a1, v7, &v22, &v28, &v21, &v27, &v20);
  v15 = OutputDuplManager;
  if ( OutputDuplManager < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)a1, OutputDuplManager);
    return v15;
  }
  v13 = v21;
  RemoteOutputDuplMgr = v20;
  if ( !v21 )
  {
LABEL_11:
    v18 = 0;
    goto LABEL_12;
  }
  v18 = 1;
LABEL_12:
  v25 = v13;
  v26 = 0;
  if ( v18 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
    v11 = v26;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v29, v13, 0LL);
  if ( !a1
    || v12
    || (DXGADAPTER::ReleaseReference(v22),
        DXGADAPTER::ReleaseReference(v13),
        v19 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v29, 0LL),
        v19 >= 0) )
  {
    if ( (unsigned int)v7 < *((_DWORD *)RemoteOutputDuplMgr + 19) )
    {
      v19 = v23(RemoteOutputDuplMgr, a4);
    }
    else
    {
      WdLogSingleEntry1(2LL, v7);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid source ID 0x%I64x", v7, 0LL, 0LL, 0LL, 0LL);
      v19 = -1071774972;
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v29);
  if ( v11 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  }
  return (unsigned int)v19;
}
