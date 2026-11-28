/*
 * XREFs of ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x180379B40
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x180375570 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     SHActivateContext @ 0x180059A74 (SHActivateContext.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18036F11C (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180375A14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x180379B08 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x18037FF78 (-_RegisterWindowClass@COperationStatusService@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusService::_EnsureStatusView(COperationStatusService *this)
{
  int Error; // edi
  COperationStatusService *v3; // rcx
  HWND HWND; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  struct DirectUI::Element *v7; // r9
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  HWND v12; // rax
  unsigned int *v14; // [rsp+20h] [rbp-288h]
  struct DirectUI::Element *v15; // [rsp+70h] [rbp-238h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-230h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-228h] BYREF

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
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl,
              0);
            HWND = DirectUI::NativeHWNDHost::GetHWND(this);
            Error = OperationTileHost::Create(HWND, v5, v6, v7, v14, &v15);
            if ( Error >= 0 )
            {
              v8 = v15;
              Error = DirectUI::Element::AddListener(
                        v15,
                        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 80) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
              if ( Error < 0 )
              {
                if ( v8 )
                  DirectUI::Element::Destroy(v8, 0);
              }
              else
              {
                *((_QWORD *)this + 29) = v8;
                DirectUI::NativeHWNDHost::Host(this, v8);
                v9 = (DirectUI::Element *)*((_QWORD *)this + 29);
                v10 = StrToID(L"VerticalScrollBar");
                Descendent = DirectUI::Element::FindDescendent(v9, v10);
                if ( Descendent )
                {
                  DirectUI::Element::AddListener(Descendent, (COperationStatusService *)((char *)this + 80));
                  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
                    `wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl,
                    0);
                }
              }
              v12 = DirectUI::NativeHWNDHost::GetHWND(this);
              WTSRegisterSessionNotification(v12, 0);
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
