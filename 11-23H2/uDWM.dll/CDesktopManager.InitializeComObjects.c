/*
 * XREFs of ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 *     ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 * Callees:
 *     ?Initialize@CAnimationEngine@@QEAAJXZ
 *     ?Initialize@CDisplayBroker@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDisplayBroker@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDesktopManager::InitializeComObjects(LPVOID *this, __int64 a2, __int64 a3, int *a4)
{
  unsigned __int32 v5; // ebx
  HRESULT Instance; // eax
  int v7; // eax
  LPVOID *v8; // rcx
  __int64 v9; // r8
  CDisplayBroker *v10; // rcx
  unsigned int ppv; // [rsp+20h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmAnimationInitialization_Start,
      a3,
      1u,
      &v13);
  }
  v5 = 0;
  if ( !this[34] )
  {
    Instance = CoCreateInstance(
                 &CLSID_UIAnimationTransitionLibrary2,
                 0LL,
                 1u,
                 &GUID_03cfae53_9580_4ee3_b363_2ece51b4af6a,
                 this + 35);
    v5 = Instance;
    if ( Instance < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Instance, 0x726u);
      goto LABEL_10;
    }
    v7 = CoCreateInstance(&CLSID_UIAnimationManager2, 0LL, 1u, &GUID_d8b6f7d4_4109_4d3f_acee_879926968cb1, this + 34);
    v5 = v7;
    if ( v7 < 0 )
    {
      ppv = 1836;
LABEL_17:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, ppv);
      goto LABEL_10;
    }
  }
  v8 = (LPVOID *)this[22];
  if ( !*((_BYTE *)v8 + 120) )
  {
    v7 = CAnimationEngine::Initialize(v8);
    v5 = v7;
    if ( v7 < 0 )
    {
      ppv = 1841;
      goto LABEL_17;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDisplayBroker>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopDisplayBroker>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v10 = (CDisplayBroker *)this[28];
  if ( !*(_QWORD *)v10 )
  {
    v7 = CDisplayBroker::Initialize(v10);
    v5 = v7;
    if ( v7 < 0 )
    {
      ppv = 1848;
      goto LABEL_17;
    }
  }
LABEL_10:
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmAnimationInitialization_Stop,
      v9,
      1u,
      &v13);
  }
  return v5;
}
