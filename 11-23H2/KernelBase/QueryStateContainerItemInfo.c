/*
 * XREFs of QueryStateContainerItemInfo @ 0x180018D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800196E0 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall QueryStateContainerItemInfo(
        StateContainer *a1,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  int ItemInfo; // ebx
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    ItemInfo = -2147024890;
    v5 = 1595LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)ItemInfo);
    goto LABEL_5;
  }
  if ( !a3 )
  {
    ItemInfo = -2147024809;
    v5 = 1596LL;
    goto LABEL_9;
  }
  ItemInfo = StateContainer::QueryItemInfo(a1, a2, a3);
  if ( ItemInfo >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_5:
  Logging::LogApiSetError((char *)L"QueryStateContainerItemInfo", ItemInfo);
  if ( (ItemInfo & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x649,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)ItemInfo,
      v6);
  SetLastError_0((unsigned __int16)ItemInfo);
  return 0LL;
}
