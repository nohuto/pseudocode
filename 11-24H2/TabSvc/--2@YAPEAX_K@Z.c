/*
 * XREFs of ??2@YAPEAX_K@Z @ 0x180016CB4
 * Callers:
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z @ 0x18000EF50 (-Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000F8E0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18000FD10 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000FF20 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x180010110 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180012710 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180016F28 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180017650 (--_U@YAPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180017DC4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@AEBV?$allocator@UtagDESKTOP_SWITCH_REPORT@@@1@@Z @ 0x18001BB18 (--0-$_Deque_alloc@$0A@U-$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_S.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@KV?$allocator@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ @ 0x180027F10 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@KV-$allocator@K@std@@@std@@@std@@QEAAPEAU-$_.c)
 *     ?_Buynode0@?$_Tree_buy@KV?$allocator@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ @ 0x180027F50 (-_Buynode0@-$_Tree_buy@KV-$allocator@K@std@@@std@@QEAAPEAU-$_Tree_node@KPEAX@2@XZ.c)
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAX_K@Z @ 0x1800287F8 (-_Growmap@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@.c)
 *     ?_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z @ 0x180029280 (-_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x1800316A4 (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z @ 0x180031DA4 (-AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z.c)
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$1 @ 0x180037748 (_std--basic_string_char_std--char_traits_char__std--allocator_char___--_Copy_--_1_--catch$1.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180017088 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _callnewh_0 @ 0x180017F42 (_callnewh_0.c)
 */

void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = malloc(Size);
    if ( result )
      break;
    if ( !callnewh_0(i) )
      std::_Xbad_alloc();
  }
  return result;
}
