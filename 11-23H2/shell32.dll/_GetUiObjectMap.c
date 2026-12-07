/*
 * XREFs of ?_GetUiObjectMap@@YAPEBUUIOBJECTMAP@@AEBU_GUID@@@Z
 * Callers:
 *     SHGetUIObjectOfItem
 * Callees:
 *     IsEqualGUID
 */

const struct UIOBJECTMAP *__fastcall _GetUiObjectMap(struct _GUID *a1)
{
  struct _GUID *v1; // r10
  _QWORD **v2; // r9
  int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // r11

  v1 = a1;
  v2 = (_QWORD **)&off_1806E6840;
  while ( !IsEqualGUID(v1, *v2) )
  {
    v2 = (_QWORD **)(v4 + 16);
    if ( v3 != -1 )
    {
      return 0LL;
    }
  }
  return (const struct UIOBJECTMAP *)(v5 + 16LL * v3);
}
