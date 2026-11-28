/*
 * XREFs of ?message@_Future_error_category2@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x1801BBE60
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18002BA00 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Future_error_map@std@@YAPEBDH@Z @ 0x1801BB620 (-_Future_error_map@std@@YAPEBDH@Z.c)
 */

_QWORD *__fastcall std::_Future_error_category2::message(__int64 a1, _QWORD *a2, int a3)
{
  char *v4; // rax
  int v5; // r8d

  v4 = (char *)std::_Future_error_map(a3);
  if ( !v4 )
    v4 = (char *)std::_Syserror_map(v5);
  std::string::string(a2, v4);
  return a2;
}
