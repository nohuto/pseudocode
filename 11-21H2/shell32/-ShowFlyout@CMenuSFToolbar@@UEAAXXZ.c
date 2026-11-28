/*
 * XREFs of ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x1805D2FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CFlyoutMenuCallback@@UEAAKXZ @ 0x1805D2BA0 (-Release@CFlyoutMenuCallback@@UEAAKXZ.c)
 */

void __fastcall CMenuSFToolbar::ShowFlyout(CMenuSFToolbar *this)
{
  IUnknown **v1; // r14
  HKEY v3; // rax
  CFlyoutMenuCallback *v4; // rsi
  __int64 v5; // rax
  int right; // eax
  HWND v7; // rcx
  unsigned int v8; // eax
  IUnknown *v9; // rdi
  HWND v10; // rcx
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  LONG WindowLongW; // eax
  IUnknown *v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v17[2]; // [rsp+50h] [rbp-10h] BYREF

  v1 = (IUnknown **)((char *)this + 176);
  if ( CoCreateInstance(&CLSID_TrackShellMenu, 0LL, 1u, &GUID_8278f932_2a3e_11d2_838f_00c04fd918d0, (LPVOID *)this + 22) >= 0 )
  {
    v3 = (HKEY)operator new(0x18uLL);
    phkResult = v3;
    v4 = (CFlyoutMenuCallback *)v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 4) = 1;
      *(_QWORD *)v3 = &CFlyoutMenuCallback::`vftable';
      *((_QWORD *)v3 + 1) = (char *)this - 376;
      v5 = *((_QWORD *)this + 5);
      if ( v5 )
        ++*(_DWORD *)(v5 + 64);
      if ( v4 )
      {
        ((void (__fastcall *)(IUnknown *, CFlyoutMenuCallback *, __int64, __int64, int))(*v1)->lpVtbl[1].QueryInterface)(
          *v1,
          v4,
          1LL,
          0xFFFFFFFFLL,
          *((_DWORD *)this + 12) & 0x40000 | 0x10000004);
        IUnknown_SetSite(*v1, *(IUnknown **)(*((_QWORD *)this + 5) + 8LL));
        RegOpenKeyExW(*((HKEY *)this + 16), 0LL, 0, 0x2001Fu, &phkResult);
        if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, HKEY, int))(*v1)->lpVtbl[1].Release)(
               *v1,
               *((_QWORD *)this - 20),
               *((_QWORD *)this - 21),
               phkResult,
               1065032) >= 0 )
        {
          if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v1)->lpVtbl->QueryInterface)(
                 *v1,
                 &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
                 &v14) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 128LL))(v14, *((_QWORD *)this + 3));
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          GetWindowRect(*((HWND *)this - 17), &Rect);
          right = Rect.right;
          v7 = (HWND)*((_QWORD *)this - 17);
          if ( Rect.right > Rect.left + *((_DWORD *)this + 24) )
            right = Rect.left + *((_DWORD *)this + 24);
          Rect.right = right;
          v8 = SendMessageW(v7, 0x43Au, 0LL, 0LL);
          v9 = *v1;
          Rect.top = Rect.bottom - HIWORD(v8);
          v17[1] = Rect.top;
          v10 = (HWND)*((_QWORD *)this - 17);
          v17[0] = Rect.right;
          AddRef = v9->lpVtbl[4].AddRef;
          WindowLongW = GetWindowLongW(v10, -20);
          ((void (__fastcall *)(IUnknown *, _QWORD, _DWORD *, tagRECT *, int))AddRef)(
            v9,
            *((_QWORD *)this - 17),
            v17,
            &Rect,
            ~(WindowLongW << 7) & 0x20000000 | 0x40000000);
        }
        CFlyoutMenuCallback::Release(v4);
      }
    }
    IUnknown_SetSite(*v1, 0LL);
    v13 = *v1;
    *v1 = 0LL;
    if ( v13 )
      ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
  }
}
