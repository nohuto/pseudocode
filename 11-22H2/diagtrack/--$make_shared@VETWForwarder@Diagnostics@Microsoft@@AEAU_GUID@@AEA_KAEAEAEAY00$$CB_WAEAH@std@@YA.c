/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAEAEAY00$$CB_WAEAH@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_KAEAEAEAY00$$CB_WAEAH@Z @ 0x1802AFEF4
 * Callers:
 *     ?GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z @ 0x1802B01F4 (-GetEtwForwarders@Exporter@Diagnostics@Microsoft@@QEBAJAEAVForwarderMap@23@@Z.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18013F698 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID &,unsigned __int64 &,unsigned char &,wchar_t const (&)[1],int &>(
        _QWORD *a1,
        int a2,
        _QWORD *a3,
        char *a4,
        int a5,
        _DWORD *a6)
{
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  _DWORD *v12; // [rsp+70h] [rbp+8h]

  v12 = operator new(0xA0uLL);
  *(_OWORD *)v12 = 0LL;
  v12[2] = 1;
  v12[3] = 1;
  *(_QWORD *)v12 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  *(_QWORD *)&v11 = &LocaleName;
  *((_QWORD *)&v11 + 1) = 0LL;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder((_QWORD *)v12 + 2, a2, *a3, *a4, &v11, *a6 != 0);
  *a1 = v12 + 4;
  a1[1] = v12;
  return a1;
}
