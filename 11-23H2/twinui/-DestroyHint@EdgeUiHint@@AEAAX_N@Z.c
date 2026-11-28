/*
 * XREFs of ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x180036964
 * Callers:
 *     ??1EdgeUiHint@@EEAA@XZ @ 0x180035DF0 (--1EdgeUiHint@@EEAA@XZ.c)
 *     ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z @ 0x1800369D0 (-SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Hide@EdgeUiHint@@UEAAX_N@Z @ 0x18021E520 (-Hide@EdgeUiHint@@UEAAX_N@Z.c)
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x18021E738 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x18021EF50 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021E1FC (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall EdgeUiHint::DestroyHint(EdgeUiHint *this, char a2)
{
  HWND v3; // rcx
  int v4; // edi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (HWND)*((_QWORD *)this + 6);
  if ( v3 )
  {
    if ( a2 )
    {
      DestroyWindow(v3);
      *((_QWORD *)this + 6) = 0LL;
      v5 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>((char *)this + 16, &v5) >= 0 )
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v5 + 32LL))(
          v5,
          ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
      KillTimer(*((HWND *)this + 6), *((_QWORD *)this + 7));
      *((_QWORD *)this + 7) = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    }
    else if ( IsWindowVisible(v3) )
    {
      v4 = DwmpBeginTransitionRequest(5LL);
      if ( v4 >= 0 )
        v4 = DwmpTransitionWindow(*((_QWORD *)this + 6), 537919514LL);
      ShowWindow(*((HWND *)this + 6), 0);
      if ( v4 < 0 )
        SendMessageW(*((HWND *)this + 6), 0x32Au, 5uLL, 4LL);
      else
        DwmpEndTransitionRequest(5LL);
    }
  }
}
