/*
 * XREFs of ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x180383B24
 * Callers:
 *     ?SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180374B90 (-SetExtendedTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?SetTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x180375020 (-SetTileViewProperties@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     InitPropVariantFromStringEx @ 0x1802A35F4 (InitPropVariantFromStringEx.c)
 *     ?SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z @ 0x1803746A0 (-SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z.c)
 *     ?SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180375290 (-SetViewProperty@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CDefView::_SetTileViewProperties(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 *a4)
{
  __int64 v8; // rcx
  WCHAR *wszName; // rdx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  int inited; // ebx
  _BYTE v14[8]; // [rsp+30h] [rbp-128h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-120h] BYREF
  CM_COLUMNINFO v16; // [rsp+50h] [rbp-108h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, _BYTE *))(**((_QWORD **)this + 169) + 216LL))(
         *((_QWORD *)this + 169),
         0LL,
         a3,
         v14) >= 0 )
    goto LABEL_9;
  memset_0(&v16.dwState, 0, 0xB0uLL);
  v16.cbSize = 184;
  v16.dwMask = 8;
  v8 = 80LL;
  wszName = v16.wszName;
  do
  {
    if ( v8 == -2147483566 )
      break;
    v10 = *(WCHAR *)((char *)wszName + (char *)L"TileView Columns" - (char *)v16.wszName);
    if ( !v10 )
      break;
    *wszName++ = v10;
    --v8;
  }
  while ( v8 );
  v11 = wszName - 1;
  if ( v8 )
    v11 = wszName;
  *v11 = 0;
  inited = CDefView::SetColumnInfo((CDefView *)((char *)this + 16), a3, &v16);
  if ( inited >= 0 )
  {
LABEL_9:
    inited = InitPropVariantFromStringEx(a4, 8LL, &pvar);
    if ( inited >= 0 )
    {
      inited = CDefView::SetViewProperty((CDefView *)((char *)this + 8), a2, a3, &pvar);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)inited;
}
