/*
 * XREFs of DataObj_GoAsyncForCompat
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DragQueryFileAorW
 */

_BOOL8 __fastcall DataObj_GoAsyncForCompat(struct IDataObject *a1)
{
  BOOL v1; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  STGMEDIUM v4; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v5; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v6; // [rsp+50h] [rbp-B0h]
  int v7; // [rsp+58h] [rbp-A8h]
  int v8; // [rsp+5Ch] [rbp-A4h]
  int v9; // [rsp+60h] [rbp-A0h]
  WCHAR pszFirst[264]; // [rsp+70h] [rbp-90h] BYREF

  v8 = -1;
  v1 = 0;
  v6 = 0LL;
  memset(&v4, 0, sizeof(v4));
  v5 = 15;
  lpVtbl = a1->lpVtbl;
  v7 = 1;
  v9 = 1;
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v5, &v4) >= 0
    && (unsigned int)DragQueryFileAorW(v4.hBitmap, -1, 0LL, 0, 0, 0) == 1
    && (unsigned int)DragQueryFileAorW(v4.hBitmap, 0, (CHAR *)pszFirst, 0x104u, 0, 0) )
  {
    v1 = StrStrIW(pszFirst, L"WS_FTPE\\Notify") != 0LL;
  }
  ReleaseStgMedium(&v4);
  return v1;
}
