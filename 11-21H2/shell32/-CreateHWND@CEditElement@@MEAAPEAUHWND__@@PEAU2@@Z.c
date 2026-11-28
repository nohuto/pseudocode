/*
 * XREFs of ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1804911E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x180177FEC (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ??$SafeRelease@UIPropertyControl@@@@YAXPEAPEAUIPropertyControl@@@Z @ 0x180246BC0 (--$SafeRelease@UIPropertyControl@@@@YAXPEAPEAUIPropertyControl@@@Z.c)
 *     ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x180488810 (-EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ.c)
 *     ?_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z @ 0x180491D64 (-_SetThemeOnControl@CEditElement@@AEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z @ 0x180593728 (-DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
HWND __fastcall CEditElement::CreateHWND(CEditElement *this, HWND a2)
{
  HWND *v4; // r15
  IUnknown **v5; // r14
  IUnknown *v6; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v8; // ebp
  HFONT v9; // rdx
  IUnknown *v10; // rdi
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  unsigned int ForegroundColor; // eax
  __int64 *v13; // rcx
  __int64 v14; // rax
  struct DirectUI::Value *Value; // rbx
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  __int128 v18; // [rsp+38h] [rbp-40h] BYREF

  *((_QWORD *)this + 52) = a2;
  v4 = (HWND *)((char *)this + 408);
  *((_QWORD *)this + 51) = 0LL;
  v5 = (IUnknown **)((char *)this + 376);
  if ( CoCreateInstance(
         (const IID *const)this + 24,
         0LL,
         3u,
         &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38,
         (LPVOID *)this + 47) >= 0 )
  {
    IUnknown_SetSite(
      *v5,
      (IUnknown *)(((unsigned __int64)this + 320) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    v17 = 0LL;
    v6 = *v5;
    QueryInterface = (*v5)->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
           v6,
           &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
           &v17) >= 0 )
      (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v17 + 168LL))(v17, a2);
    v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v5)->lpVtbl[1].QueryInterface)(
           *v5,
           *((_QWORD *)this + 46),
           *((unsigned int *)this + 100));
    if ( v8 < 0 )
      goto LABEL_15;
    if ( *((_QWORD *)this + 45) )
      v8 = ((__int64 (__fastcall *)(IUnknown *))(*v5)->lpVtbl[3].Release)(*v5);
    v9 = HWNDFloat::EnsureFont(this);
    if ( v9 )
      ((void (__fastcall *)(IUnknown *, HFONT))(*v5)->lpVtbl[2].QueryInterface)(*v5, v9);
    v10 = *v5;
    AddRef = (*v5)->lpVtbl[2].AddRef;
    ForegroundColor = DUI_GetForegroundColor(this);
    ((void (__fastcall *)(IUnknown *, _QWORD))AddRef)(v10, ForegroundColor);
    if ( v8 < 0 )
      goto LABEL_15;
    v18 = 0LL;
    UpdatePropertyPosFlagsFromElement((struct IPropertyControlBase *)*v5, this);
    v13 = (__int64 *)*((_QWORD *)this + 47);
    v14 = *v13;
    if ( *((_DWORD *)this + 101) )
      (*(void (__fastcall **)(__int64 *, __int64, __int64))(v14 + 72))(v13, 2LL, 2LL);
    else
      (*(void (__fastcall **)(__int64 *, __int64, __int64))(v14 + 72))(v13, 8LL, 8LL);
    Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180631BC0, 2, 0LL);
    CEditElement::_SetThemeOnControl(this, Value);
    DirectUI::Value::Release(Value);
    if ( ((int (__fastcall *)(IUnknown *, HWND, __int128 *, __int128 *, int))(*v5)->lpVtbl[5].Release)(
           *v5,
           a2,
           &v18,
           &v18,
           2) < 0
      || IUnknown_GetWindow(*v5, v4) < 0 )
    {
LABEL_15:
      SafeRelease<IPropertyControl>((__int64 *)v5);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  }
  return *v4;
}
