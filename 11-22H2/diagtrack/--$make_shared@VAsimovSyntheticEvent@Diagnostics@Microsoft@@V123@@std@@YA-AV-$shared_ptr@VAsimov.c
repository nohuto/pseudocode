/*
 * XREFs of ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18017F440
 * Callers:
 *     ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18017FD2C (-PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticE.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1802055A0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800A7574 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x4B0uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AsimovSyntheticEvent>::`vftable';
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent((__int64)(v5 + 4), a2);
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}
