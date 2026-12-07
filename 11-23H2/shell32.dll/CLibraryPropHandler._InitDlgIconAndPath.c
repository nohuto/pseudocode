/*
 * XREFs of ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ
 * Callees:
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ExtractIconW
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
      {
        *((_DWORD *)this + 246) = PathParseIconLocationW((LPWSTR)this + 232);
      }
      CoTaskMemFree(pv);
    }
  }
  if ( v3 < 0 )
  {
    v7 = (_WORD *)((char *)this + 464);
    do
    {
      if ( v4 == -2147483386 )
      {
        break;
      }
      v8 = *(_WORD *)((char *)v7 + (char *)L"%SystemRoot%\\System32\\imageres.dll" - ((char *)this + 464));
      if ( !v8 )
      {
        break;
      }
      *v7++ = v8;
      --v4;
    }
    while ( v4 );
    v9 = v7 - 1;
    if ( v4 )
    {
      v9 = v7;
    }
    *v9 = 0;
    *((_DWORD *)this + 246) = -1001;
  }
  IconW = ExtractIconW(g_hinst, (LPCWSTR)this + 232, *((_DWORD *)this + 246));
  if ( IconW )
  {
    ReplaceDlgIcon(*((HWND *)this + 53), 34670, (WPARAM)IconW);
  }
  if ( v2 )
  {
    *((_WORD *)this + 232) = 0;
  }
}
