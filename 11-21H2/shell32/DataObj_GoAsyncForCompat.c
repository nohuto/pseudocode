/*
 * XREFs of DataObj_GoAsyncForCompat @ 0x1804B31F4
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B42E0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x1801EAC00 (DragQueryFileAorW.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall DataObj_GoAsyncForCompat(__int64 a1)
{
  BOOL v1; // ebx
  STGMEDIUM v3; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v4; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v5; // [rsp+50h] [rbp-B0h]
  int v6; // [rsp+58h] [rbp-A8h]
  int v7; // [rsp+5Ch] [rbp-A4h]
  int v8; // [rsp+60h] [rbp-A0h]
  WCHAR pszFirst[264]; // [rsp+70h] [rbp-90h] BYREF

  v1 = 0;
  memset(&v3, 0, sizeof(v3));
  v4 = 15;
  v5 = 0LL;
  v6 = 1;
  v7 = -1;
  v8 = 1;
  if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)a1 + 24LL))(a1, &v4, &v3) >= 0
    && (unsigned int)DragQueryFileAorW(v3.hBitmap, -1, 0LL, 0, 0, 0) == 1
    && (unsigned int)DragQueryFileAorW(v3.hBitmap, 0, (CHAR *)pszFirst, 0x104u, 0, 0) )
  {
    v1 = StrStrIW(pszFirst, L"WS_FTPE\\Notify") != 0LL;
  }
  ReleaseStgMedium(&v3);
  return v1;
}
