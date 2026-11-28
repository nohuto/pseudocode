/*
 * XREFs of ??$?0VLastBootTimeMetadata@Diagnostics@Microsoft@@$0A@@?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$shared_ptr@VLastBootTimeMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180212358
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180212694 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??0?$_Ptr_base@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@IEAA@XZ @ 0x1801C9CF0 (--0-$_Ptr_base@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@IEAA@XZ.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax

  std::_Ptr_base<Microsoft::Diagnostics::WerUploadTimesMetadata>::_Ptr_base<Microsoft::Diagnostics::WerUploadTimesMetadata>(a1);
  *a1 = *a2;
  a1[1] = a2[1];
  result = a1;
  *a2 = 0LL;
  a2[1] = 0LL;
  return result;
}
