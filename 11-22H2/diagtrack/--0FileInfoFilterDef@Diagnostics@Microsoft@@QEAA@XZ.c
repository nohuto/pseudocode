/*
 * XREFs of ??0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D55C
 * Callers:
 *     ??$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18007D4E4 (--$make_shared@VPicFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VPicFileI.c)
 *     ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x180162050 (--$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFileInfoFil.c)
 * Callees:
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180069704 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 */

Microsoft::Diagnostics::FileInfoFilterDef *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::FileInfoFilterDef(
        Microsoft::Diagnostics::FileInfoFilterDef *this)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_WORD *)this + 8) = 1;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::FileInfoFilterDef::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 7LL;
  *((_WORD *)this + 28) = 0;
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)this + 11);
  *((_BYTE *)this + 104) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_BYTE *)this + 112) = 0;
  *((_DWORD *)this + 29) = 0;
  return this;
}
