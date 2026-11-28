/*
 * XREFs of ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1804B2B70
 * Callers:
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x1804B0B90 (-_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z.c)
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1804B1028 (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x1804B2C30 (-_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z.c)
 *     ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x1804B2E7C (-_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_NormalizeCplSpec(
        CControlPanelFolder *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  PWSTR v5; // rax
  CControlPanelFolder *v6; // rcx
  unsigned int v7; // r9d
  char *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rcx
  unsigned __int16 *v12; // rsi
  int v13; // eax
  CControlPanelFolder *v14; // rcx

  v5 = StrChrW(a2, 0x2Cu);
  v8 = (char *)v5;
  if ( v5 )
    *v5 = 0;
  v9 = CControlPanelFolder::_NormalizePath(v6, a2, a3, v7);
  v10 = v9;
  if ( v8 )
    *(_WORD *)v8 = 44;
  if ( !v9 && v8 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    v12 = &a3[(unsigned int)v11];
    v13 = StringCchCopyW((char *)v12, (unsigned int)(523 - v11), v8);
    if ( v13 < 0 )
      return (unsigned __int16)v13;
    else
      CControlPanelFolder::_TrimSpaces(v14, v12 + 1);
  }
  return v10;
}
