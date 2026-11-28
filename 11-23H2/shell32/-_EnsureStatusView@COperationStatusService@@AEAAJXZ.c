/*
 * XREFs of ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803FDE04
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FAD70 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18005D0FC (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     SHActivateContext @ 0x18008B4EC (SHActivateContext.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x18011E18C (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1803F562C (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x1803FDDC8 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x180403434 (-_RegisterWindowClass@COperationStatusService@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusService::_EnsureStatusView(COperationStatusService *this)
{
  int Error; // edi
  COperationStatusService *v3; // rcx
  HWND HWND; // rbx
  HWND v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct DirectUI::Element *v9; // r9
  DirectUI::Element *v10; // rbx
  __int64 v11; // rax
  HWND v12; // rax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rax
  HWND v16; // rax
  unsigned int *v17; // [rsp+20h] [rbp-288h]
  struct DirectUI::Element *v18; // [rsp+70h] [rbp-238h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  Error = 0;
  if ( !DirectUI::NativeHWNDHost::GetHWND(this) )
  {
    Error = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI((unsigned int *)this + 30);
    if ( Error >= 0 )
    {
      Error = *((_DWORD *)this + 33);
      if ( Error >= 0 )
      {
        ulCookie = 0LL;
        SHActivateContext(&ulCookie);
        COperationStatusService::_RegisterWindowClass(v3);
        Error = 0;
        if ( !LoadStringW(g_hinst, 0x8183u, Buffer, 260) )
          Error = ResultFromKnownLastError();
        if ( Error >= 0 )
        {
          Error = DirectUI::NativeHWNDHost::Initialize(
                    this,
                    L"OperationStatusWindow",
                    Buffer,
                    0LL,
                    0LL,
                    0x80000000,
                    0x80000000,
                    0x80000000,
                    0x80000000,
                    0,
                    13500416,
                    g_hinst,
                    3u);
          if ( Error >= 0 )
          {
            HWND = DirectUI::NativeHWNDHost::GetHWND(this);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
            {
              if ( !HWND )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2FF0,
                  (int)"shell\\shell32\\operationstatusmgr.cpp",
                  (const char *)0x80004005LL);
                return 2147500037LL;
              }
              qword_180823210 = (__int64)HWND;
              AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
                (COperationStatusService *)((char *)this + 424),
                HWND);
            }
            v6 = DirectUI::NativeHWNDHost::GetHWND(this);
            Error = OperationTileHost::Create(v6, v7, v8, v9, v17, &v18);
            if ( Error >= 0 )
            {
              v10 = v18;
              Error = DirectUI::Element::AddListener(
                        v18,
                        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)));
              if ( Error < 0 )
              {
                if ( v10 )
                  DirectUI::Element::Destroy(v10, 0);
              }
              else
              {
                *((_QWORD *)this + 29) = v10;
                DirectUI::NativeHWNDHost::Host(this, v10);
                if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
                {
                  v11 = element_cast<DirectUI::HWNDElement>(*((_QWORD *)this + 29));
                  v12 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 360LL))(v11);
                  SendMessageW(v12, 0x31Au, 0LL, 3LL);
                }
                v13 = (DirectUI::Element *)*((_QWORD *)this + 29);
                v14 = StrToID(L"VerticalScrollBar");
                Descendent = DirectUI::Element::FindDescendent(v13, v14);
                if ( Descendent )
                  DirectUI::Element::AddListener(
                    Descendent,
                    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)));
              }
              v16 = DirectUI::NativeHWNDHost::GetHWND(this);
              WTSRegisterSessionNotification(v16, 0);
            }
          }
        }
        if ( ulCookie )
          DeactivateActCtx(0, ulCookie);
      }
    }
  }
  return (unsigned int)Error;
}
