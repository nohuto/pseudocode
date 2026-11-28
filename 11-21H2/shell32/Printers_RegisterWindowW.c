/*
 * XREFs of Printers_RegisterWindowW @ 0x18020E870
 * Callers:
 *     <none>
 * Callees:
 *     ParsePrinterNameEx @ 0x18002D4A8 (ParsePrinterNameEx.c)
 *     SHCloneSpecialIDList @ 0x1800E6DC0 (SHCloneSpecialIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18020E0D4 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x18020E1C4 (-Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z.c)
 */

_BOOL8 __fastcall Printers_RegisterWindowW(_WORD *a1, int a2, _QWORD *a3, HWND *a4)
{
  HRESULT v8; // ebx
  __int64 v9; // r8
  BOOL v10; // edi
  const struct _ITEMIDLIST_ABSOLUTE *v11; // rbx
  HWND v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  pv = 0LL;
  if ( !a1 || !*a1 )
  {
    v11 = (const struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0LL, 4, 0);
    if ( !v11 )
      return 0;
    v10 = 1;
    goto LABEL_9;
  }
  v8 = CoInitializeEx(0LL, 6u);
  v10 = (int)ParsePrinterNameEx((__int64)a1, (__int64)&pv, v9, a2) >= 0;
  if ( v8 >= 0 )
    CoUninitialize();
  if ( v10 )
  {
    v11 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
LABEL_9:
    Stub_GetPosition(0LL, 0LL, (struct tagPOINT *)&pv);
    Stub_EnsureUniqueStubWithParent(v12, v11, 1, (struct tagPOINT)pv, a4);
    if ( *a4 )
      *a3 = 1LL;
    CoTaskMemFree(v11);
  }
  return v10;
}
