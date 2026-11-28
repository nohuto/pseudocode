/*
 * XREFs of ?_GetUiObjectMap@@YAPEBUUIOBJECTMAP@@AEBU_GUID@@@Z @ 0x18029EB24
 * Callers:
 *     SHGetUIObjectOfItem @ 0x1800127E4 (SHGetUIObjectOfItem.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

const struct UIOBJECTMAP *__fastcall _GetUiObjectMap(GUID *rguid1)
{
  const GUID *v1; // r10
  const GUID **v2; // r9
  int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // r11

  v1 = rguid1;
  v2 = (const GUID **)&off_1806E6840;
  while ( !IsEqualGUID(v1, *v2) )
  {
    v2 = (const GUID **)(v4 + 16);
    if ( v3 != -1 )
      return 0LL;
  }
  return (const struct UIOBJECTMAP *)(v5 + 16LL * v3);
}
