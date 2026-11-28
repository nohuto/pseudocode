/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CB_W@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CB_W@Z @ 0x1802144BC
 * Callers:
 *     ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021457C (--0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802148D0 (--0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180054E7C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,wchar_t const (&)[31]>(
        _QWORD *a1,
        __int64 a2,
        int *a3,
        char *a4)
{
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v9; // [rsp+68h] [rbp+10h]

  v9 = operator new(0xA0uLL);
  *(_OWORD *)v9 = 0LL;
  v9[2] = 1;
  v9[3] = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  *(_QWORD *)&v8 = L"Microsoft-Windows-Kernel-Power";
  *((_QWORD *)&v8 + 1) = 30LL;
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
    (_QWORD *)v9 + 2,
    (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
    *a3,
    *a4,
    &v8,
    0);
  *a1 = v9 + 4;
  a1[1] = v9;
  return a1;
}
