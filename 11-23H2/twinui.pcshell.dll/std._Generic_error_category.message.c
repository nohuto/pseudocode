/*
 * XREFs of ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 */

__int64 __fastcall std::_Generic_error_category::message(__int64 a1, __int64 a2, unsigned int a3)
{
  _BYTE *v4; // rax

  v4 = (_BYTE *)std::_Syserror_map(a3);
  std::string::string(a2, v4);
  return a2;
}
