/*
 * XREFs of ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1804E7ADC
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804E9EC4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800899D4 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z @ 0x1804ABF58 (-GetDrawTextExtent@ConfirmationDlgUtils@@YAJPEAUHWND__@@PEBGKPEAUtagSIZE@@@Z.c)
 *     ?ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z @ 0x1804E4910 (-ClipName@@YAHPEAUHWND__@@PEAUHFONT__@@IPEAGIPEBG@Z.c)
 */

__int64 __fastcall CTransferConfirmation::_DisplayItemVertical(
        CTransferConfirmation *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct tagPOINT *a4,
        struct tagSIZE *a5)
{
  HWND v5; // r15
  int y; // ebx
  int v9; // r14d
  unsigned int v10; // esi
  const WCHAR *v11; // rdx
  int v12; // r12d
  HWND Window; // rax
  HWND v14; // rax
  int v15; // edx
  const unsigned __int16 *v16; // r8
  int v17; // r15d
  HWND v18; // rax
  const unsigned __int16 *v19; // r8
  const WCHAR *v20; // rdx
  int v21; // r15d
  HWND v22; // rax
  int v23; // eax
  unsigned int v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  LPARAM lParam; // [rsp+88h] [rbp-78h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp-70h] BYREF
  struct HWND__ chText; // [rsp+A0h] [rbp-60h] BYREF

  v5 = 0LL;
  y = a4->y;
  v9 = (int)*a4;
  v10 = *((_DWORD *)this + 39) + -2 * *((_DWORD *)this + 34) - *((_DWORD *)this + 37) - v9;
  v28 = (__int64)*a4;
  v27 = a2;
  v26 = 48LL * a2;
  v11 = *(const WCHAR **)((char *)this + v26 + 304);
  if ( v11 )
  {
    lParam = v10;
    ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, v11, a3, (LONG *)&lParam);
    v12 = *((_DWORD *)this + 36);
    if ( SHIDWORD(lParam) >= v12 )
      v12 = HIDWORD(lParam);
    Window = SHFusionCreateWindowEx(
               0,
               L"STATIC",
               *(LPCWSTR *)((char *)this + v26 + 304),
               0x50000080u,
               v9,
               y,
               v10,
               v12,
               (HWND)a3,
               0LL,
               hInstance,
               0LL);
    v5 = Window;
    if ( Window )
    {
      SendMessageW(Window, 0x30u, *((_QWORD *)this + 21), 0LL);
      v9 += *((_DWORD *)this + 34);
      y += v12 + *((_DWORD *)this + 35);
    }
  }
  Rect = 0LL;
  if ( *((_QWORD *)this + 6 * v27 + 42) )
  {
    v14 = SHFusionCreateWindowEx(0, L"STATIC", 0LL, 0x5000008Eu, v9, y, 120, 120, (HWND)a3, 0LL, hInstance, 0LL);
    lParam = 0LL;
    v5 = v14;
    if ( v14 )
    {
      if ( (*(int (__fastcall **)(_QWORD, LPARAM *))(**((_QWORD **)this + 6 * v27 + 42) + 24LL))(
             *((_QWORD *)this + 6 * v27 + 42),
             &lParam) >= 0 )
      {
        SendMessageW(v5, 0x172u, 0LL, lParam);
        GetClientRect(v5, &Rect);
        v15 = *((_DWORD *)this + 34);
        v9 += v15 + Rect.right;
        v10 -= v15 + Rect.right;
        Rect.bottom += y;
      }
    }
  }
  ClipName(v5, *((HFONT *)this + 21), v10, (char *)&chText, v25, *(unsigned __int16 **)((char *)this + v26 + 312));
  lParam = v10;
  ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, (const WCHAR *)&chText, v16, (LONG *)&lParam);
  v17 = HIDWORD(lParam);
  v18 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          (LPCWSTR)&chText,
          0x50000080u,
          v9,
          y,
          v10,
          SHIDWORD(lParam),
          (HWND)a3,
          0LL,
          hInstance,
          0LL);
  if ( v18 )
  {
    SendMessageW(v18, 0x30u, *((_QWORD *)this + 21), 0LL);
    y += v17;
  }
  v20 = *(const WCHAR **)((char *)this + v26 + 320);
  lParam = v10;
  ConfirmationDlgUtils::GetDrawTextExtent((HWND)a3, v20, v19, (LONG *)&lParam);
  v21 = HIDWORD(lParam);
  v22 = SHFusionCreateWindowEx(
          0,
          L"STATIC",
          *(LPCWSTR *)((char *)this + v26 + 320),
          0x50000080u,
          v9,
          y,
          v10,
          SHIDWORD(lParam),
          (HWND)a3,
          0LL,
          hInstance,
          0LL);
  if ( v22 )
  {
    SendMessageW(v22, 0x30u, *((_QWORD *)this + 21), 0LL);
    y += v21;
  }
  if ( Rect.bottom > y )
    y = Rect.bottom;
  v23 = y + *((_DWORD *)this + 35) - HIDWORD(v28);
  a5->cy += v23;
  a4->y += v23;
  return 0LL;
}
