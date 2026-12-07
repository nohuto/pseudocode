/*
 * XREFs of ?Callback@AudioSrvTelemetryProvider@@CAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureState@CVADServer@@QEAAXXZ
 *     ?GetAt@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAAEAPEAVCVADServer@@PEAU__POSITION@@@Z
 *     ?GetNext@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAAEAPEAVCVADServer@@AEAPEAU__POSITION@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall AudioSrvTelemetryProvider::Callback(const struct _GUID *a1, int a2)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  CVADServer **v4; // rax
  __int64 v5; // rcx
  _QWORD *v6[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    EnterCriticalSection(&g_csVadList);
    v6[1] = &g_csVadList;
    v3 = (_QWORD *)g_VADServerList;
    v6[0] = (_QWORD *)g_VADServerList;
    while ( v3 )
    {
      v4 = (CVADServer **)ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::GetAt(v2, (__int64)v3);
      CVADServer::CaptureState(*v4);
      ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::GetNext(v5, v6);
      v3 = v6[0];
    }
    LeaveCriticalSection(&g_csVadList);
  }
}
