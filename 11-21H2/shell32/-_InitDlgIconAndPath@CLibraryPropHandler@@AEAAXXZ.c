/*
 * XREFs of ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x18057C8DC
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18057D5E4 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ExtractIconW @ 0x1801E6D90 (ExtractIconW.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801FED30 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 */

void __fastcall CLibraryPropHandler::_InitDlgIconAndPath(CLibraryPropHandler *this)
{
  int v2; // r14d
  __int64 v3; // rdi
  int v4; // esi
  int v5; // eax
  void *v6; // rcx
  UINT v7; // r8d
  _WORD *v8; // rcx
  __int16 v9; // ax
  _WORD *v10; // rax
  HICON IconW; // rax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = 260LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40))(
         *((_QWORD *)this + 40),
         &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
         &v13) < 0 )
    goto LABEL_11;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v13 + 48LL))(v13, &pv) < 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v13 + 56LL))(v13, &pv);
    if ( v4 >= 0 )
    {
      v5 = StringCchCopyW((char *)this + 464, 260LL, (char *)pv);
      v6 = pv;
      v4 = v5;
      *((_DWORD *)this + 246) = 0;
      v2 = 1;
      CoTaskMemFree(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    v4 = StringCchCopyW((char *)this + 464, 260LL, (char *)pv);
    if ( v4 >= 0 )
      *((_DWORD *)this + 246) = PathParseIconLocationW((LPWSTR)this + 232);
    CoTaskMemFree(pv);
  }
  if ( v4 < 0 )
  {
LABEL_11:
    v8 = (_WORD *)((char *)this + 464);
    do
    {
      if ( v3 == -2147483386 )
        break;
      v9 = *(_WORD *)((char *)v8 + (char *)L"%SystemRoot%\\System32\\imageres.dll" - ((char *)this + 464));
      if ( !v9 )
        break;
      *v8++ = v9;
      --v3;
    }
    while ( v3 );
    v10 = v8 - 1;
    v7 = -1001;
    if ( v3 )
      v10 = v8;
    *v10 = 0;
    *((_DWORD *)this + 246) = -1001;
  }
  else
  {
    v7 = *((_DWORD *)this + 246);
  }
  IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 232, v7);
  if ( IconW )
    ReplaceDlgIcon(*((HWND *)this + 53), 34670, (WPARAM)IconW);
  if ( v2 )
    *((_WORD *)this + 232) = 0;
}
