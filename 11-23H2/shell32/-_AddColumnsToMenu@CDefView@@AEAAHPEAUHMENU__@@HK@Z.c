/*
 * XREFs of ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x180377544
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037EC2C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037EF10 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180379FB0 (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CDefView::_AddColumnsToMenu(CDefView *this, HMENU hMenu, __int64 a3, int a4)
{
  UINT v7; // edi
  unsigned int i; // ebx
  __int64 v9; // rcx
  UINT v10; // edx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+90h] [rbp-70h] BYREF
  int v15; // [rsp+94h] [rbp-6Ch] BYREF
  struct _tagpropertykey v16; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v17[528]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 169) + 120LL))(
         *((_QWORD *)this + 169),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v12) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v14) >= 0 )
    {
      for ( i = 0; (int)i < v14; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v12 + 32LL))(v12, i, &v16) >= 0
          && (a4 != 30211 || CDefView::_CanGroupBy(this, &v16))
          && (*(int (__fastcall **)(_QWORD, __int64, struct _tagpropertykey *, int *))(**((_QWORD **)this + 169) + 216LL))(
               *((_QWORD *)this + 169),
               1LL,
               &v16,
               &v15) >= 0 )
        {
          memset_0(&mi, 0, sizeof(mi));
          mi.fType = 0;
          mi.wID = a4 + v15;
          v9 = *((_QWORD *)this + 169);
          mi.cbSize = 80;
          mi.fMask = 18;
          if ( (*(int (__fastcall **)(__int64, struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)v9 + 136LL))(
                 v9,
                 &v16,
                 v17,
                 260LL) >= 0 )
          {
            mi.cch = 260;
            mi.dwTypeData = (LPWSTR)v17;
          }
          v10 = v7++;
          InsertMenuItemW(hMenu, v10, 1, &mi);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7B03u, 0);
    DeleteMenu(hMenu, 0x7033u, 0);
  }
  return v7;
}
