/*
 * XREFs of ??2@YAPEAX_K@Z
 * Callers:
 *     ??0?$_Deque_alloc@$0A@U?$_Deque_base_types@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@@std@@QEAA@AEBV?$allocator@UtagDESKTOP_SWITCH_REPORT@@@1@@Z
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@KV?$allocator@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ
 *     ?_Buynode0@?$_Tree_buy@KV?$allocator@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAX_K@Z
 *     ?_OnDesktopSwitchReportReceived@CServiceModule@@KAJPEAXPEBXH@Z
 *     ?AddAllowedAce@CDacl@ATL@@QEAA_NAEBVCSid@2@KE@Z
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?Append@StringBuffer@@QEAAJPEBG@Z
 *     ?Copy@CDacl@ATL@@AEAAXAEBU_ACL@@@Z
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z
 *     _std::basic_string_char_std::char_traits_char__std::allocator_char___::_Copy_::_1_::catch$1
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ
 *     _callnewh_0
 */

void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = malloc(Size);
    if ( result )
    {
      break;
    }
    if ( !callnewh_0(i) )
    {
      std::_Xbad_alloc();
    }
  }
  return result;
}
