/*
 * XREFs of QueryStateContainerItemInfo @ 0x18000E0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18000E61C (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
    v5 = 1621LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)ItemInfo,
      v6);
    goto LABEL_5;
  }
  if ( !a3 )
  {
    ItemInfo = -2147024809;
    v5 = 1622LL;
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
      (void *)0x663,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)ItemInfo,
      v6);
  SetLastError_0((unsigned __int16)ItemInfo);
  return 0LL;
}
