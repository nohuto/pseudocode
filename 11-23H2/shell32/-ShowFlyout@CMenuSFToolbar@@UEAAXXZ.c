/*
 * XREFs of ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x18067FCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x18005E190 (-AddRef@CMenuToolbarBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CFlyoutMenuCallback@@UEAAKXZ @ 0x18067F860 (-Release@CFlyoutMenuCallback@@UEAAKXZ.c)
 */

void __fastcall CMenuSFToolbar::ShowFlyout(HKEY *this)
{
  IUnknown **v1; // r14
  HKEY v3; // rax
  CFlyoutMenuCallback *v4; // rsi
  int right; // eax
  HWND v6; // rcx
  unsigned int v7; // eax
  IUnknown *v8; // rdi
  HWND v9; // rcx
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  LONG WindowLongW; // eax
  IUnknown *v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v16[2]; // [rsp+50h] [rbp-10h] BYREF

  v1 = (IUnknown **)(this + 22);
  if ( CoCreateInstance(&CLSID_TrackShellMenu, 0LL, 1u, &GUID_8278f932_2a3e_11d2_838f_00c04fd918d0, (LPVOID *)this + 22) >= 0 )
  {
    v3 = (HKEY)operator new(0x18uLL);
    phkResult = v3;
    v4 = (CFlyoutMenuCallback *)v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 4) = 1;
      *((_QWORD *)v3 + 1) = this - 47;
      *(_QWORD *)v3 = &CFlyoutMenuCallback::`vftable';
      CMenuToolbarBase::AddRef((CMenuToolbarBase *)this);
      ((void (__fastcall *)(IUnknown *, CFlyoutMenuCallback *, __int64, __int64, int))(*v1)->lpVtbl[1].QueryInterface)(
        *v1,
        v4,
        1LL,
        0xFFFFFFFFLL,
        (_DWORD)this[6] & 0x40000 | 0x10000004);
      IUnknown_SetSite(*v1, *((IUnknown **)this[5] + 1));
      RegOpenKeyExW(this[16], 0LL, 0, 0x2001Fu, &phkResult);
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, HKEY, int))(*v1)->lpVtbl[1].Release)(
             *v1,
             *(this - 20),
             *(this - 21),
             phkResult,
             1065032) >= 0 )
      {
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v1)->lpVtbl->QueryInterface)(
               *v1,
               &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
               &v13) >= 0 )
        {
          (*(void (__fastcall **)(__int64, HKEY))(*(_QWORD *)v13 + 128LL))(v13, this[3]);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        GetWindowRect((HWND)*(this - 17), &Rect);
        right = Rect.right;
        v6 = (HWND)*(this - 17);
        if ( Rect.right > Rect.left + *((_DWORD *)this + 24) )
          right = Rect.left + *((_DWORD *)this + 24);
        Rect.right = right;
        v7 = SendMessageW(v6, 0x43Au, 0LL, 0LL);
        v8 = *v1;
        Rect.top = Rect.bottom - HIWORD(v7);
        v16[1] = Rect.top;
        v9 = (HWND)*(this - 17);
        v16[0] = Rect.right;
        AddRef = v8->lpVtbl[4].AddRef;
        WindowLongW = GetWindowLongW(v9, -20);
        ((void (__fastcall *)(IUnknown *, _QWORD, _DWORD *, tagRECT *, int))AddRef)(
          v8,
          *(this - 17),
          v16,
          &Rect,
          ~(WindowLongW << 7) & 0x20000000 | 0x40000000);
      }
      CFlyoutMenuCallback::Release(v4);
    }
    IUnknown_SetSite(*v1, 0LL);
    v12 = *v1;
    *v1 = 0LL;
    if ( v12 )
      ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
  }
}
