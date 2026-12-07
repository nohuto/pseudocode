/*
 * XREFs of ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ
 *     ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ResultFromKnownLastError
 *     SHActivateContext
 */

__int64 __fastcall COperationStatusService::_EnsureStatusView(COperationStatusService *this)
{
  int Error; // edi
  COperationStatusService *v3; // rcx
  HWND HWND; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct DirectUI::Element *v9; // r9
  struct DirectUI::Element *v10; // rbx
  __int64 v11; // rax
  HWND v12; // rax
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 Descendent; // rax
  HWND v16; // rax
  unsigned int *v17; // [rsp+20h] [rbp-288h]
  struct DirectUI::Element **v18; // [rsp+28h] [rbp-280h]
  __int64 v19; // [rsp+30h] [rbp-278h]
  __int64 v20; // [rsp+38h] [rbp-270h]
  __int64 v21; // [rsp+40h] [rbp-268h]
  __int64 v22; // [rsp+48h] [rbp-260h]
  __int64 v23; // [rsp+50h] [rbp-258h]
  __int64 v24; // [rsp+60h] [rbp-248h]
  struct DirectUI::Element *v25; // [rsp+70h] [rbp-238h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  Error = 0;
  if ( !DirectUI::NativeHWNDHost::GetHWND((__int64)this) )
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
        {
          Error = ResultFromKnownLastError();
        }
        if ( Error >= 0 )
        {
          LODWORD(v24) = 3;
          LODWORD(v23) = 13500416;
          LODWORD(v22) = 0;
          LODWORD(v21) = 0x80000000;
          LODWORD(v20) = 0x80000000;
          LODWORD(v19) = 0x80000000;
          LODWORD(v18) = 0x80000000;
          Error = DirectUI::NativeHWNDHost::Initialize(
                    (__int64)this,
                    (__int64)L"OperationStatusWindow",
                    (__int64)Buffer,
                    0LL,
                    0LL,
                    (__int64)v18,
                    v19,
                    v20,
                    v21,
                    v22,
                    v23,
                    (__int64)g_hinst,
                    v24);
          if ( Error >= 0 )
          {
            HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
            {
              if ( !HWND )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  12272LL,
                  (__int64)"shell\\shell32\\operationstatusmgr.cpp",
                  (const char *)0x80004005LL);
                return 2147500037LL;
              }
              qword_180823210 = (__int64)HWND;
              AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
                (COperationStatusService *)((char *)this + 424),
                HWND);
            }
            v6 = DirectUI::NativeHWNDHost::GetHWND((__int64)this);
            Error = OperationTileHost::Create(v6, v7, v8, v9, v17, &v25);
            if ( Error >= 0 )
            {
              v10 = v25;
              Error = DirectUI::Element::AddListener(
                        (__int64)v25,
                        ((unsigned __int64)this + 80) & -(__int64)(this != 0LL));
              if ( Error < 0 )
              {
                if ( v10 )
                {
                  DirectUI::Element::Destroy((__int64)v10, 0LL);
                }
              }
              else
              {
                *((_QWORD *)this + 29) = v10;
                DirectUI::NativeHWNDHost::Host((__int64)this, (__int64)v10);
                if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
                {
                  v11 = element_cast<DirectUI::HWNDElement>(*((_QWORD *)this + 29));
                  v12 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 360LL))(v11);
                  SendMessageW(v12, 0x31Au, 0LL, 3LL);
                }
                v13 = *((_QWORD *)this + 29);
                v14 = StrToID((__int64)L"VerticalScrollBar");
                Descendent = DirectUI::Element::FindDescendent(v13, v14);
                if ( Descendent )
                {
                  DirectUI::Element::AddListener(Descendent, ((unsigned __int64)this + 80) & -(__int64)(this != 0LL));
                }
              }
              v16 = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
              WTSRegisterSessionNotification(v16, 0);
            }
          }
        }
        if ( ulCookie )
        {
          DeactivateActCtx(0, ulCookie);
        }
      }
    }
  }
  return (unsigned int)Error;
}
