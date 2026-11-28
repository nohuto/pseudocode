/*
 * XREFs of ??1?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@QEAA@XZ @ 0x18001C91C
 * Callers:
 *     ?Release@?$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@AEAAKXZ @ 0x180023DD4 (-Release@-$merged_data@U_tip_TabSvcCoreMessagingInitTipTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18002C20C (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>::~merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>(
        __int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_TabSvcCoreMessagingInitTipTest,_tip_TabSvcCoreMessagingInitTipTest>::`vftable';
  if ( *(_QWORD *)(a1 + 248) && (*(_BYTE *)(a1 + 28) & 1) == 0 )
    tip2::details::shared_data<0,0,0>::complete_helper(a1 + 8, 4LL);
  v2 = *(void **)(a1 + 296);
  *(_QWORD *)(a1 + 296) = 0LL;
  if ( v2 )
    operator delete[](v2);
  return tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>(a1 + 8);
}
