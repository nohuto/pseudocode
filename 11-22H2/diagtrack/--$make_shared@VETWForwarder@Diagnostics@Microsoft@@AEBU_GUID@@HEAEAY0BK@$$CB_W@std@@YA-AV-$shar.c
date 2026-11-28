/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BK@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BK@$$CB_W@Z @ 0x18021F600
 * Callers:
 *     ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021F6C0 (--0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18013F698 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,wchar_t const (&)[26]>(
        _QWORD *a1,
        __int64 a2,
        int *a3,
        char *a4)
{
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  _DWORD *v9; // [rsp+78h] [rbp+10h]

  v9 = operator new(0xA0uLL);
  *(_OWORD *)v9 = 0LL;
  v9[2] = 1;
  v9[3] = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  *(_QWORD *)&v8 = L"Microsoft-Windows-UserPnp";
  *((_QWORD *)&v8 + 1) = 25LL;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
    (_QWORD *)v9 + 2,
    (int)&Microsoft::Diagnostics::EventBasedMetadata::k_userPnpProviderGuid,
    *a3,
    *a4,
    &v8,
    0);
  *a1 = v9 + 4;
  a1[1] = v9;
  return a1;
}
