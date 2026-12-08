/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DirectUI::SimpleTimer::SetHandler__lambda_3733035e872e14e8e31d8e899fe2169f___
 *     DirectUI::SimpleTimer::SetHandler__lambda_3879dc1e880fb31812216dffbb61dc0a___
 *     DirectUI::SimpleTimer::SetHandler__lambda_390188adbf404955b299be6cedef1a9e___
 *     WPP_SF_qdd
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 v5; // rdx
  int StringWithSourceTitle; // ebx
  int *v7; // r8
  volatile signed __int32 *v8; // rbx
  IImmersiveRawInputTouchNotification *v9; // rax
  CSafeElementProxy **v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // [rsp+20h] [rbp-E0h]
  __int64 v15; // [rsp+28h] [rbp-D8h]
  CSafeElementProxy *v16; // [rsp+40h] [rbp-C0h] BYREF
  CSafeElementProxy *v17; // [rsp+48h] [rbp-B8h] BYREF
  SharingUI *v18; // [rsp+50h] [rbp-B0h] BYREF
  SharingUI *v19; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v20[256]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = StrToID((__int64)L"eBlank");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v3);
  StringWithSourceTitle = *((_DWORD *)this + 64);
  *((_QWORD *)this + 75) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    v16 = this;
    StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_390188adbf404955b299be6cedef1a9e___(
                              (__int64)this + 520,
                              &v16);
    if ( StringWithSourceTitle >= 0 )
    {
      v18 = this;
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_3733035e872e14e8e31d8e899fe2169f___(
                                (__int64)this + 544,
                                &v18);
      if ( StringWithSourceTitle >= 0 )
      {
        if ( IsSourceAppOrShareBrokerUnderDebugger(*((CallerIdentity::ApiPolicyChecker **)this + 33), v5, v7) )
        {
          *((_DWORD *)this + 146) = 1202241536;
        }
        v19 = this;
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_3879dc1e880fb31812216dffbb61dc0a___(
                                  (__int64)this + 568,
                                  &v19);
        if ( StringWithSourceTitle >= 0 )
        {
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 520), *((float *)this + 134));
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 544), *((float *)this + 140));
          DirectUI::SimpleTimer::DelayedStart((SharingUI *)((char *)this + 568), *((float *)this + 146));
          StringWithSourceTitle = GenerateStringWithSourceTitle(
                                    *((_DWORD *)this + 82),
                                    *((const WCHAR **)this + 33),
                                    *((HWND *)this + 30),
                                    0,
                                    0x2539u,
                                    v20);
          if ( StringWithSourceTitle >= 0 )
          {
            StringWithSourceTitle = DUI_SetDescendentElementText(this, L"eFetchTitle", v20, 0LL);
            if ( StringWithSourceTitle >= 0 )
            {
              StringWithSourceTitle = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
              if ( StringWithSourceTitle >= 0 )
              {
                v8 = (volatile signed __int32 *)*((_QWORD *)this + 26);
                v17 = (CSafeElementProxy *)v8;
                if ( v8 )
                {
                  _InterlockedIncrement(v8 + 8);
                  v16 = v17;
                  _InterlockedIncrement(v8 + 8);
                  v8 = (volatile signed __int32 *)v17;
                }
                else
                {
                  v16 = 0LL;
                }
                v9 = (IImmersiveRawInputTouchNotification *)operator new(
                                                              0x18uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
                v10 = (CSafeElementProxy **)v9;
                if ( v9 )
                {
                  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v9);
                  v10[2] = 0LL;
                  if ( v10 + 2 != &v16 )
                  {
                    v10[2] = (CSafeElementProxy *)v8;
                    v16 = 0LL;
                  }
                  *v10 = (CSafeElementProxy *)off_18047ADB8;
                }
                else
                {
                  v10 = 0LL;
                }
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v16);
                if ( v10 )
                {
                  StringWithSourceTitle = (*(__int64 (__fastcall **)(_QWORD, CSafeElementProxy **))(**((_QWORD **)this + 27)
                                                                                                  + 176LL))(
                                            *((_QWORD *)this + 27),
                                            v10);
                  (*((void (__fastcall **)(CSafeElementProxy **))*v10 + 2))(v10);
                }
                else
                {
                  StringWithSourceTitle = -2147024882;
                }
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v17);
              }
            }
          }
        }
      }
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v5, (unsigned int)StringWithSourceTitle, 0LL, 0);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    LODWORD(v15) = *((_DWORD *)this + 82);
    LODWORD(v14) = StringWithSourceTitle;
    WPP_SF_qdd(WPP_GLOBAL_Control[2].Logger, v11, v12, this, v14, v15);
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered((SharingUI *)((char *)this + 616));
  if ( ((StringWithSourceTitle + 2144927168) & 0xFFFFFFFA) == 0 && StringWithSourceTitle != -2144927163 )
  {
    return 0;
  }
  return (unsigned int)StringWithSourceTitle;
}
