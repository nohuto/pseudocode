/*
 * XREFs of ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x18062B44C
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18062C148 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ExtractIconW @ 0x180062040 (ExtractIconW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019F73A (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 */

void __fastcall CLibraryPropHandler::_InitDlgIconAndPath(CLibraryPropHandler *this)
{
  int v2; // r14d
  int v3; // esi
  __int64 v4; // rdi
  int v5; // eax
  void *v6; // rcx
  _WORD *v7; // rcx
  __int16 v8; // ax
  _WORD *v9; // rax
  HICON IconW; // rax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40))(
         *((_QWORD *)this + 40),
         &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
         &v12);
  v4 = 260LL;
  if ( v3 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 48LL))(v12, &pv) < 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 56LL))(v12, &pv);
      if ( v3 >= 0 )
      {
        v5 = StringCchCopyW((char *)this + 464, 260LL, (char *)pv);
        v6 = pv;
        v3 = v5;
        *((_DWORD *)this + 246) = 0;
        v2 = 1;
        CoTaskMemFree(v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    else
    {
      v3 = StringCchCopyW((char *)this + 464, 260LL, (char *)pv);
      if ( v3 >= 0 )
        *((_DWORD *)this + 246) = PathParseIconLocationW((LPWSTR)this + 232);
      CoTaskMemFree(pv);
    }
  }
  if ( v3 < 0 )
  {
    v7 = (_WORD *)((char *)this + 464);
    do
    {
      if ( v4 == -2147483386 )
        break;
      v8 = *(_WORD *)((char *)v7 + (char *)L"%SystemRoot%\\System32\\imageres.dll" - ((char *)this + 464));
      if ( !v8 )
        break;
      *v7++ = v8;
      --v4;
    }
    while ( v4 );
    v9 = v7 - 1;
    if ( v4 )
      v9 = v7;
    *v9 = 0;
    *((_DWORD *)this + 246) = -1001;
  }
  IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 232, *((_DWORD *)this + 246));
  if ( IconW )
    ReplaceDlgIcon(*((HWND *)this + 53), 34670, (WPARAM)IconW);
  if ( v2 )
    *((_WORD *)this + 232) = 0;
}
