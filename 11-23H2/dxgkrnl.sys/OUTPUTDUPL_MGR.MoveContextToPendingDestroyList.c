/*
 * XREFs of ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 * Callers:
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?ProcessAdapterReset@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?ProcessDesktopSwitch@OUTPUTDUPL_MGR@@QEAAXI@Z
 *     ?ProcessDestroyDevice@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?ProcessLockScreenActive@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?ProcessModeChange@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?ProcessPendingProcessTerminate@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?ProcessRemoteSessionDisconnect@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     _lambda_d4bbb312c60d17faf4ca5c1aba8d94c2_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetProducerDevice@OUTPUTDUPL_CONTEXT@@QEAAPEAVDXGDEVICE@@XZ
 *     ?InitializePacketHeader@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?LogEtwAndDiagnostics@OUTPUTDUPL_MGR@@QEAAXHPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@H@Z
 *     ?MarkForPendingDestroy@OUTPUTDUPL_CONTEXT@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(
        __int64 a1,
        unsigned int a2,
        struct DXGDEVICE *a3,
        int a4,
        int a5,
        int a6)
{
  __int64 v7; // rbx
  DXGDIAGNOSTICS *v8; // rcx
  __int64 v11; // rax
  __int64 v12; // r14
  OUTPUTDUPL_MGR *v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // esi
  OUTPUTDUPL_CONTEXT **i; // rbx
  OUTPUTDUPL_CONTEXT *v17; // rcx
  unsigned int ProcessSessionId; // eax
  OUTPUTDUPL_CONTEXT *v20; // rcx
  OUTPUTDUPL_CONTEXT **v21; // rax
  __int64 v22; // rdx
  _BYTE v23[16]; // [rsp+50h] [rbp-89h] BYREF
  _BYTE v24[8]; // [rsp+60h] [rbp-79h] BYREF
  PULONG_PTR PushLock; // [rsp+68h] [rbp-71h]
  int v26; // [rsp+70h] [rbp-69h]
  _OWORD v27[2]; // [rsp+78h] [rbp-61h] BYREF
  _DWORD v28[16]; // [rsp+A0h] [rbp-39h] BYREF

  v7 = a2;
  v8 = *(DXGDIAGNOSTICS **)a1;
  if ( v8 && !DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)v8 + 2)) )
  {
    WdLogSingleEntry1(1LL, 2337LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(m_pDisplayCore == NULL) || (m_pDisplayCore->IsCoreResourceSharedOwner())",
      2337LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  PushLock = (PULONG_PTR)(a1 + 24);
  if ( a1 != -24 && *(struct _KTHREAD **)(a1 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1453LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v11 = *(_QWORD *)(a1 + 16);
  v26 = 2;
  v12 = v11 + 72 * v7;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v23, (struct DXGFASTMUTEX *const)v12, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v23);
  memset(v28, 0, sizeof(v28));
  OUTPUTDUPL_MGR::InitializePacketHeader(v13, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v28);
  v28[1] = 64;
  v15 = 0;
  v28[15] = a6;
  v28[12] = 1;
  v28[13] = v7;
  for ( i = *(OUTPUTDUPL_CONTEXT ***)(v12 + 48); v15 < *(_DWORD *)(a1 + 8); ++i )
  {
    v17 = *i;
    if ( *i )
    {
      if ( *((_DWORD *)v17 + 72) )
      {
        WdLogSingleEntry1(1LL, 2366LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(*ppCurrentContext)->IsPendingDestroy() == FALSE",
          2366LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v17 = *i;
      }
      if ( (!a3 || OUTPUTDUPL_CONTEXT::GetProducerDevice(v17) == a3)
        && (!a4 || PsGetCurrentProcess(v17, v14) == *((_QWORD *)*i + 3))
        && (!a5 || !*((_DWORD *)*i + 82)) )
      {
        if ( *((_DWORD *)*i + 79) )
        {
          if ( !*(_DWORD *)(v12 + 64) )
          {
            WdLogSingleEntry1(1LL, 2389LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pContextList->cActiveContexts > 0",
              2389LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*(_DWORD *)(v12 + 64))-- == 1 )
          {
            ProcessSessionId = PsGetProcessSessionId(*((_QWORD *)*i + 3));
            memset(v27, 0, sizeof(v27));
            LODWORD(v27[0]) = 15;
            SMgrGdiCallout((__int64)v27, ProcessSessionId, 0LL, 0LL, 0LL, 0LL);
          }
        }
        OUTPUTDUPL_CONTEXT::MarkForPendingDestroy(*i);
        v20 = *i;
        v21 = (OUTPUTDUPL_CONTEXT **)(a1 + 56);
        v22 = *(_QWORD *)(a1 + 56);
        if ( *(_QWORD *)(v22 + 8) != a1 + 56 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v20 = v22;
        *((_QWORD *)v20 + 1) = v21;
        *(_QWORD *)(v22 + 8) = v20;
        *v21 = v20;
        *i = 0LL;
        v28[14] = v15;
        OUTPUTDUPL_MGR::LogEtwAndDiagnostics((DXGDIAGNOSTICS **)a1, 1, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v28, 1);
      }
    }
    ++v15;
  }
  if ( v23[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v23);
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v24);
}
