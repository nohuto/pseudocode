/*
 * XREFs of ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1803D1568
 * Callers:
 *     ?_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z @ 0x1803D32C0 (-_UpdateDisplay@CSplitButton@@AEAAXPEBUExplorerCommandItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180036B38 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18005E5D4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800D5FB8 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800E21EC (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSplitButton::UpdateIcon(CSplitButton *this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  HWND v8; // [rsp+38h] [rbp-20h] BYREF
  void *v9; // [rsp+40h] [rbp-18h] BYREF

  if ( FindAtomW(L"ActionButtonIcon") )
  {
    v4 = StrToID(L"ActionButtonIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    v6 = Descendent;
    if ( Descendent )
    {
      if ( a2 == -1 )
      {
        DirectUI::Element::SetWidth(Descendent, 0);
      }
      else
      {
        DUI_GetElementRootHWND(Descendent, &v8);
        SHLogicalToPhysicalDPIMetric(v8, 0x31u, &v7);
        v9 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
        if ( (int)CreatePerfectIconList(v7, 1, 1, 4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v9) >= 0
          && (*(int (__fastcall **)(void *, _QWORD, _QWORD, HWND *))(*(_QWORD *)v9 + 80LL))(v9, a2, 0LL, &v8) >= 0 )
        {
          DUI_SetElementIcon(v6, (HICON)v8, 0);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
      }
    }
  }
}
