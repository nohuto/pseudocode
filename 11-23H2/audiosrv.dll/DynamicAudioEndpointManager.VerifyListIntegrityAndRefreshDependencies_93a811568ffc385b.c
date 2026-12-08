/*
 * XREFs of ?VerifyListIntegrityAndRefreshDependencies@DynamicAudioEndpointManager@@AEAA_NQEAY08_N@Z
 * Callers:
 *     ?AddRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@PEAU_DynamicRoutingRule@@PEA_J@Z
 *     ?OnRuleOperation@DynamicAudioEndpointManager@@AEAAXPEBGW4RuleOperation@@QEAY08_NK@Z
 *     ?RemoveRule@DynamicAudioEndpointManager@@AEAAJPEAUIAudioProcess@@PEAUIUnknown@@_NQEAY08_N@Z
 *     ?UpdateRule@DynamicAudioEndpointManager@@QEAAJPEAUIAudioProcess@@_JPEAU_DynamicRoutingRule@@@Z
 * Callees:
 *     ?AddHead@?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAUIPolicyRule@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeDataChain@CAtlPlex@ATL@@QEAAXXZ
 *     ?FreeNode@?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?GetNext@?$CAtlList@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAAAEAV?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@AEAPEAU__POSITION@@@Z
 *     ?RemoveAll@?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@QEAAPEAUIPolicyRule@@XZ
 *     ?VerifyListIntegrityAndRefreshDependencies@DynamicAudioEndpointManager@@AEAA_NKW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapip_0000_0000_0001@@QEAY08_NPEAV?$CAtlList@PEAUIPolicyRule@@V?$CElementTraits@PEAUIPolicyRule@@@ATL@@@ATL@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
char __fastcall DynamicAudioEndpointManager::VerifyListIntegrityAndRefreshDependencies(
        DynamicAudioEndpointManager *this,
        bool (*const a2)[9])
{
  signed int v3; // ebp
  __int64 v4; // r15
  char *v5; // r14
  __int64 v6; // rsi
  _QWORD **v7; // rbx
  __int64 v9; // r12
  int v10; // edi
  __int64 v11; // r8
  unsigned int v12; // r9d
  unsigned int v13; // eax
  _QWORD *v14; // rdx
  __int128 v15; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+40h] [rbp-58h]
  ATL::CAtlPlex *v17[2]; // [rsp+48h] [rbp-50h]
  int v18; // [rsp+58h] [rbp-40h]
  _QWORD *v20; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  *(_OWORD *)v17 = 0LL;
  v18 = 10;
  v3 = 0;
  v4 = 0LL;
  v5 = (char *)this + 56;
  do
  {
    v6 = 0LL;
    v7 = (_QWORD **)v5;
    do
    {
      v20 = *v7;
      while ( v20 )
      {
        v9 = *ATL::CAtlList<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::GetNext(
                (__int64)this,
                &v20);
        v21 = v9;
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9) - 2 <= 1 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 64LL))(v9);
          ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::AddHead((__int64 *)&v15, &v21, v11);
          v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 120LL))(v9);
          if ( !DynamicAudioEndpointManager::VerifyListIntegrityAndRefreshDependencies(
                  (__int64)this,
                  v10,
                  v3,
                  v12,
                  (__int64)a2,
                  (__int64 *)&v15)
            || (ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveHead((__int64 **)&v15),
                v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 120LL))(v9),
                v13 > 8) )
          {
            ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::RemoveAll((__int64)&v15);
            return 0;
          }
          if ( (*a2)[v4 + (int)v13] )
          {
            (*a2)[v4 + v6] = 1;
          }
        }
      }
      ++v6;
      v7 += 6;
    }
    while ( v6 < 9 );
    ++v3;
    v4 += 9LL;
    v5 += 432;
  }
  while ( v3 < 2 );
  while ( v16 )
  {
    v14 = (_QWORD *)v15;
    if ( !(_QWORD)v15 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    *(_QWORD *)&v15 = *(_QWORD *)v15;
    ATL::CAtlList<IPolicyRule *,ATL::CElementTraits<IPolicyRule *>>::FreeNode((__int64)&v15, v14);
  }
  v15 = 0LL;
  v17[1] = 0LL;
  if ( v17[0] )
  {
    ATL::CAtlPlex::FreeDataChain((ATL::CAtlPlex **)v17[0]);
  }
  return 1;
}
