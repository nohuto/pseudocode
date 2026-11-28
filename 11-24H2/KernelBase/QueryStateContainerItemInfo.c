/*
 * XREFs of QueryStateContainerItemInfo @ 0x180119C30
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800AC9FC (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED54 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall QueryStateContainerItemInfo(StateContainer *a1, const char *a2, struct tag_STATE_ITEM_INFO *a3)
{
  int v3; // edi
  __int64 v4; // rdx
  int ItemInfo; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    v4 = 1758LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_8;
  }
  if ( !a3 )
  {
    v3 = -2147024809;
    v4 = 1759LL;
    goto LABEL_3;
  }
  ItemInfo = StateContainer::QueryItemInfo(a1, a2, a3);
  v3 = ItemInfo;
  if ( ItemInfo >= 0 )
    goto LABEL_11;
  if ( ItemInfo != -2147020584 )
  {
LABEL_8:
    Logging::LogApiSetError((char *)L"QueryStateContainerItemInfo", v3);
    if ( v3 < 0 )
      goto LABEL_9;
LABEL_11:
    SetLastError_0(0);
    return 1LL;
  }
LABEL_9:
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x6EF,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      v7);
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
