/*
 * XREFs of ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z
 * Callers:
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<HANDLERINFO>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(64, a2);
  *a1 = v3;
  return v3 != 0LL;
}
