/*
 * XREFs of ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x180396200
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1801164F4 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18011656C (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180154BE4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803780F0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_3733035e872e14e8e31d8e899fe2169f___ @ 0x180391F58 (DirectUI--SimpleTimer--SetHandler__lambda_3733035e872e14e8e31d8e899fe2169f___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_3879dc1e880fb31812216dffbb61dc0a___ @ 0x180391FC4 (DirectUI--SimpleTimer--SetHandler__lambda_3879dc1e880fb31812216dffbb61dc0a___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_390188adbf404955b299be6cedef1a9e___ @ 0x180392030 (DirectUI--SimpleTimer--SetHandler__lambda_390188adbf404955b299be6cedef1a9e___.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1803921B8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@@WRL.c)
 *     ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x1803935F4 (-IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x180393DBC (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180394C90 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     WPP_SF_qdd @ 0x1803974DC (WPP_SF_qdd.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F4594 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall SharingUI::_PopulateUI(SharingUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rdx
  signed int StringWithSourceTitle; // ebx
  int *v7; // r8
  volatile signed __int32 *v8; // rbx
  CSafeElementProxy **v9; // rax
  CSafeElementProxy **v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  CSafeElementProxy *v14; // [rsp+40h] [rbp-C0h] BYREF
  CSafeElementProxy *v15; // [rsp+48h] [rbp-B8h] BYREF
  SharingUI *v16; // [rsp+50h] [rbp-B0h] BYREF
  SharingUI *v17; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v18[256]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = StrToID(L"eBlank");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  StringWithSourceTitle = *((_DWORD *)this + 64);
  *((_QWORD *)this + 75) = Descendent;
  if ( StringWithSourceTitle >= 0 )
  {
    v14 = this;
    StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_390188adbf404955b299be6cedef1a9e___(
                              (__int64)this + 520,
                              &v14);
    if ( StringWithSourceTitle >= 0 )
    {
      v16 = this;
      StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_3733035e872e14e8e31d8e899fe2169f___(
                                (__int64)this + 544,
                                &v16);
      if ( StringWithSourceTitle >= 0 )
      {
        if ( IsSourceAppOrShareBrokerUnderDebugger(*((CallerIdentity::ApiPolicyChecker **)this + 33), v5, v7) )
          *((_DWORD *)this + 146) = 1202241536;
        v17 = this;
        StringWithSourceTitle = DirectUI::SimpleTimer::SetHandler__lambda_3879dc1e880fb31812216dffbb61dc0a___(
                                  (__int64)this + 568,
                                  &v17);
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
                                    v18);
          if ( StringWithSourceTitle >= 0 )
          {
            StringWithSourceTitle = DUI_SetDescendentElementText(this, L"eFetchTitle", v18, 0LL);
            if ( StringWithSourceTitle >= 0 )
            {
              StringWithSourceTitle = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this);
              if ( StringWithSourceTitle >= 0 )
              {
                v8 = (volatile signed __int32 *)*((_QWORD *)this + 26);
                v15 = (CSafeElementProxy *)v8;
                if ( v8 )
                {
                  _InterlockedIncrement(v8 + 8);
                  v14 = v15;
                  _InterlockedIncrement(v8 + 8);
                  v8 = (volatile signed __int32 *)v15;
                }
                else
                {
                  v14 = 0LL;
                }
                v9 = (CSafeElementProxy **)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
                v10 = v9;
                if ( v9 )
                {
                  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler>(v9);
                  v10[2] = 0LL;
                  if ( v10 + 2 != &v14 )
                  {
                    v10[2] = (CSafeElementProxy *)v8;
                    v14 = 0LL;
                  }
                  *v10 = (CSafeElementProxy *)&off_18047BDB8;
                }
                else
                {
                  v10 = 0LL;
                }
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v14);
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
                Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v15);
              }
            }
          }
        }
      }
    }
  }
  SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v5, StringWithSourceTitle, 0LL, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 12), v11, v12, this, StringWithSourceTitle, *((_DWORD *)this + 82));
  }
  ModernShareTelemetry::ModernShareFlow::PickerUIRendered((SharingUI *)((char *)this + 616));
  if ( ((StringWithSourceTitle + 2144927168) & 0xFFFFFFFA) == 0 && StringWithSourceTitle != -2144927163 )
    return 0;
  return (unsigned int)StringWithSourceTitle;
}
