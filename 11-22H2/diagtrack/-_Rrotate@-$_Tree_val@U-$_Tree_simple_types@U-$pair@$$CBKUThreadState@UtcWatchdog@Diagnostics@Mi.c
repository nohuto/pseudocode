/*
 * XREFs of ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1801DAF14
 * Callers:
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1801DA010 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mi.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1801DA990 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostic.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>::_Rrotate(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *result; // rax
  __int64 v3; // [rsp+0h] [rbp-18h]

  v3 = *a2;
  *a2 = *(_QWORD *)(*a2 + 16LL);
  if ( !*(_BYTE *)(*(_QWORD *)(v3 + 16) + 25LL) )
    *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL) = a2;
  *(_QWORD *)(v3 + 8) = a2[1];
  if ( a2 == *(_QWORD **)(*(_QWORD *)a1 + 8LL) )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL) = v3;
  }
  else if ( a2 == *(_QWORD **)(a2[1] + 16LL) )
  {
    *(_QWORD *)(a2[1] + 16LL) = v3;
  }
  else
  {
    *(_QWORD *)a2[1] = v3;
  }
  *(_QWORD *)(v3 + 16) = a2;
  result = a2;
  a2[1] = v3;
  return result;
}
