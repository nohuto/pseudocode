/*
 * XREFs of ?_DestroyExtPropsRegValEntry@CControlPanelFolder@@CAHPEAX0@Z @ 0x1804B0B40
 * Callers:
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z @ 0x1804B07A0 (-_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelFolder::_DestroyExtPropsRegValEntry(void **p, void *pData)
{
  void *v3; // rcx
  void *v4; // rcx

  v3 = *p;
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *p = 0LL;
  }
  v4 = p[1];
  if ( v4 )
  {
    CoTaskMemFree(v4);
    p[1] = 0LL;
  }
  return 1LL;
}
