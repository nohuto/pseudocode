/*
 * XREFs of DPA_Create @ 0x180221730
 * Callers:
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x1802176D0 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HDPA __stdcall DPA_Create(int cItemGrow)
{
  void *v1; // rdx

  return DPA_CreateEx(cItemGrow, v1);
}
