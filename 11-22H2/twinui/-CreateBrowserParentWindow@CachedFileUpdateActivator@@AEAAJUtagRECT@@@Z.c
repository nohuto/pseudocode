/*
 * XREFs of ?CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z @ 0x180346E30
 * Callers:
 *     ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ @ 0x180346F80 (-CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CachedFileUpdateActivator::CreateBrowserParentWindow(
        CachedFileUpdateActivator *this,
        struct tagRECT *a2)
{
  __int64 WindowInBand; // rax
  const char *v5; // r9
  WNDCLASSEXW v7; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(&v7, 0, sizeof(v7));
  v7.cbSize = 80;
  v7.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v7.hInstance = (HINSTANCE)&_ImageBase;
  v7.style = 3;
  v7.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v7.lpszClassName = (LPCWSTR)L"ParentCFUActivatorWindow";
  RegisterClassExW(&v7);
  WindowInBand = CreateWindowInBandEx(
                   136314880LL,
                   L"ParentCFUActivatorWindow",
                   0LL,
                   100663296LL,
                   a2->left,
                   a2->top,
                   a2->right - a2->left,
                   a2->bottom - a2->top,
                   0LL,
                   0LL,
                   &_ImageBase,
                   ((unsigned __int64)this + 64) & -(__int64)(this != 0LL),
                   1,
                   1);
  *((_QWORD *)this + 12) = WindowInBand;
  if ( WindowInBand )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x5F,
             (unsigned int)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
             v5);
}
