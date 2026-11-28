/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1801E90D4
 * Callers:
 *     _lambda_f3037f45526c82fc54d98ae0ee864281_::operator() @ 0x1801E9E50 (_lambda_f3037f45526c82fc54d98ae0ee864281_--operator().c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18013F698 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID &>(_QWORD *a1, int a2)
{
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF
  _DWORD *v6; // [rsp+60h] [rbp+8h]

  v6 = operator new(0xA0uLL);
  *(_OWORD *)v6 = 0LL;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  v5 = 0uLL;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder((_QWORD *)v6 + 2, a2, 0, 0, &v5, 0);
  *a1 = v6 + 4;
  a1[1] = v6;
  return a1;
}
