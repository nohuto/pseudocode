/*
 * XREFs of ??1?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@QEAA@XZ @ 0x140054484
 * Callers:
 *     ?Release@?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@AEAAKXZ @ 0x1400554EC (-Release@-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x140055A4C (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 */

void __fastcall tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>::~merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 8;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ActivityIdReceivedTip,_tip_ActivityIdReceivedTip>::`vftable';
  if ( *(_QWORD *)(a1 + 240) && (*(_BYTE *)(a1 + 28) & 1) == 0 )
    tip2::details::shared_data<0,0,0>::complete_helper(a1 + 8, 4LL);
  tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>(v1);
}
