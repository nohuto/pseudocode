/*
 * XREFs of ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18040544C
 * Callers:
 *     CPreviewWindowCreator_CreateInstance @ 0x180406300 (CPreviewWindowCreator_CreateInstance.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x180405BA0 (-Release@CPreviewWindowCreator@@UEAAKXZ.c)
 */

__int64 __fastcall CPreviewWindowCreator::CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  _DWORD *v5; // rax
  LPVOID v6; // rbx
  HWND Window; // rax
  HWND v8; // rax
  HRESULT Error; // eax
  WNDCLASSEXW v11; // [rsp+70h] [rbp-29h] BYREF

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = operator new(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CPreviewWindowCreator::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    memset_0(&v11, 0, sizeof(v11));
    v11.hInstance = g_hinst;
    v11.lpfnWndProc = (WNDPROC)DefWindowProcW;
    v11.cbSize = 80;
    v11.style = 0x4000;
    v11.lpszClassName = L"Shell Preview Extension Temporary Parent";
    RegisterClassExW(&v11);
    Window = CreateWindowExW(
               4u,
               L"Shell Preview Extension Temporary Parent",
               0LL,
               0,
               0,
               0,
               0,
               0,
               0LL,
               0LL,
               g_hinst,
               0LL);
    *((_QWORD *)v6 + 3) = Window;
    if ( !Window )
      goto LABEL_5;
    memset_0(&v11, 0, sizeof(v11));
    v11.hInstance = g_hinst;
    v11.lpfnWndProc = (WNDPROC)DefWindowProcW;
    v11.cbSize = 80;
    v11.style = 0x4000;
    v11.lpszClassName = L"Shell Preview Extension Host Previewer";
    v11.hbrBackground = (HBRUSH)6;
    RegisterClassExW(&v11);
    v8 = CreateWindowExW(
           4u,
           L"Shell Preview Extension Host Previewer",
           0LL,
           0x52000000u,
           0,
           0,
           0,
           0,
           *((HWND *)v6 + 3),
           0LL,
           g_hinst,
           0LL);
    *((_QWORD *)v6 + 2) = v8;
    if ( v8 )
      Error = QISearch(v6, &stru_18062F6C0, riid, ppv);
    else
LABEL_5:
      Error = ResultFromKnownLastError();
    v4 = Error;
    CPreviewWindowCreator::Release((CPreviewWindowCreator *)v6);
  }
  return v4;
}
