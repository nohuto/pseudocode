/*
 * XREFs of ?_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z @ 0x1803FD4E4
 * Callers:
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x1803FC3E0 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateTravelLog@CTravelEntry@@IEAAJPEAUIUnknown@@HH@Z @ 0x1803FDAC0 (-_UpdateTravelLog@CTravelEntry@@IEAAJPEAUIUnknown@@HH@Z.c)
 */

__int64 __fastcall CTravelEntry::_InvokeExternal(CTravelEntry *this, struct IUnknown *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  CTravelEntry *v6; // rcx
  int v7; // r8d
  int v8; // r9d
  HWND phwnd; // [rsp+30h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-31h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+40h] [rbp-29h] BYREF
  _OWORD v13[3]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+37h]
  int v15; // [rsp+A8h] [rbp+3Fh]

  phwnd = 0LL;
  IUnknown_GetWindow(a2, &phwnd);
  v14 = 0LL;
  memset(v13, 0, sizeof(v13));
  v15 = 0;
  *(_QWORD *)&v13[0] = 60LL;
  if ( phwnd )
  {
    memset(&wndpl, 0, sizeof(wndpl));
    wndpl.length = 44;
    GetWindowPlacement(phwnd, &wndpl);
    v4 = 1;
    if ( wndpl.showCmd == 3 )
      v4 = 5;
    DWORD1(v13[0]) = v4;
    *(RECT *)((char *)v13 + 8) = wndpl.rcNormalPosition;
  }
  (*(void (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13), v13);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 12) + 112LL))(
         *((_QWORD *)this + 12),
         4LL,
         0LL);
  if ( IUnknown_QueryService(a2, &IID_IWebBrowserApp, &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 328LL))(ppvOut, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  CTravelEntry::_UpdateTravelLog(v6, a2, v7, v8);
  return v5;
}
