/*
 * XREFs of ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 * Callers:
 *     ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?CheckGivenTargetIsPartOfCloneGroup@@YAJPEAVDXGADAPTER@@IPEAE@Z
 *     ?DxgkCddSetOrigin@@YAXQEAXIQEBUtagPOINT@@@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 *     ?IsInVirtualMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetVirtualRefreshRateInfo
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

struct SESSION_VIEW *__fastcall ADAPTER_DISPLAY::GetSessionViewOwner(ADAPTER_DISPLAY *this, unsigned int a2)
{
  struct SESSION_VIEW *v2; // rbx
  __int64 v3; // rdi
  __int64 v5; // rcx
  struct SESSION_VIEW *v6; // rdi

  v2 = 0LL;
  v3 = a2;
  if ( a2 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry1(1LL, 38LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      38LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = 4000 * v3;
  v6 = *(struct SESSION_VIEW **)(4000 * v3 + *((_QWORD *)this + 16) + 48);
  if ( !v6 )
  {
    return 0LL;
  }
  if ( **(_DWORD **)v6 == (unsigned int)PsGetCurrentProcessSessionId(v5) )
  {
    return v6;
  }
  return v2;
}
