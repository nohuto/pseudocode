/*
 * XREFs of ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1804B26F8
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804AEAB0 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z @ 0x1804B01D0 (-_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z.c)
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1804B0998 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1804B0B50 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x1804B12B4 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_PropertyFromPidl(
        CControlPanelFolder *this,
        const struct _IDCONTROL *a2,
        struct _tagpropertykey *a3,
        char a4,
        struct tagVARIANT *a5)
{
  int v9; // eax
  int inited; // r11d
  __int64 v11; // rsi
  unsigned __int16 v13[528]; // [rsp+30h] [rbp-468h] BYREF

  v9 = CControlPanelFolder::_CacheIndexFromPropkey(&a3->fmtid);
  v11 = v9;
  if ( v9 >= 0 )
  {
    inited = 0;
    if ( *((_QWORD *)this + v9 + 23)
      || (inited = CControlPanelFolder::_InitExtPropRegValNameCache(this, v9, a3, a4), inited >= 0) )
    {
      if ( *((_QWORD *)this + v11 + 23) )
      {
        memset_0(v13, 0, 0x416uLL);
        CControlPanelFolder::_GetFullCPLName(a2, 1, v13, 0x20Bu);
        return (unsigned int)CControlPanelFolder::_GetExtPropVariantFromCachedName(
                               this,
                               v11,
                               a3,
                               v13,
                               *((_DWORD *)a2 + 1),
                               a5);
      }
    }
  }
  return (unsigned int)inited;
}
