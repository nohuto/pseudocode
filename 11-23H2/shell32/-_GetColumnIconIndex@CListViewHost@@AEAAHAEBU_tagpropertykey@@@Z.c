/*
 * XREFs of ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x1805644F4
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3EB0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x1800D6430 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_GetColumnIconIndex(CListViewHost *this, const struct _tagpropertykey *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, _OWORD *); // rbx
  unsigned int v6; // eax
  int v7; // edx
  int v9; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v10[3]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v11; // [rsp+68h] [rbp-30h]

  v3 = -1;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 129) + 216LL))(
         *((_QWORD *)this + 129),
         1LL,
         a2,
         &v9) >= 0 )
  {
    v4 = *((_QWORD *)this + 112);
    memset(v10, 0, sizeof(v10));
    LODWORD(v10[0]) = 1;
    v11 = 0LL;
    v5 = *(int (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v4 + 488LL);
    v6 = CListViewHost::_ColumnOrderToIndex((HWND *)this, v9);
    if ( v5(v4, v6, v10) >= 0 )
    {
      if ( (DWORD1(v10[0]) & 0x2000000) != 0 )
      {
        v7 = -16751;
        return (unsigned int)Shell_GetCachedImageIndexW(L"shell32.dll", v7, 0);
      }
      if ( (WORD2(v10[0]) & 0x400) != 0 )
      {
        v7 = -16749;
        return (unsigned int)Shell_GetCachedImageIndexW(L"shell32.dll", v7, 0);
      }
      if ( (WORD2(v10[0]) & 0x200) != 0 )
      {
        v7 = -16750;
        return (unsigned int)Shell_GetCachedImageIndexW(L"shell32.dll", v7, 0);
      }
    }
  }
  return v3;
}
