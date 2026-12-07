/*
 * XREFs of ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 * Callers:
 *     ?CreateItemCollection@CDefView@@UEAAJPEAPEAUIItemCollection@@@Z
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z
 */

__int64 __fastcall CDefView::_CreateInitialCollection(__int64 a1, __int16 a2)
{
  int NewCollection; // edi

  *(_DWORD *)(a1 + 968) = 0;
  NewCollection = 1;
  if ( (a2 & 1) != 0 )
  {
    NewCollection = CDefView::_CreateNewCollection(a1, a2, 1u, *(_DWORD *)(a1 + 940));
    if ( NewCollection >= 0 && (*(_DWORD *)(a1 + 500) || *(_DWORD *)(a1 + 504)) )
    {
      PostMessageW(*(HWND *)(a1 + 696), 0x4A1u, 0LL, 0LL);
    }
  }
  return (unsigned int)NewCollection;
}
