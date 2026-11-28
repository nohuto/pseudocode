/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A4374
 * Callers:
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x180155088 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??$?0AEAVETWTriggerInst@Diagnostics@Microsoft@@@?$_Ref_count_obj2@VETWTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x18015BB08 (--$-0AEAVETWTriggerInst@Diagnostics@Microsoft@@@-$_Ref_count_obj2@VETWTriggerInst@Diagnostics@Mi.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A43F0 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a2 + 56);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 19);
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_BYTE *)this + 88) = *((_BYTE *)a2 + 88);
  *((_BYTE *)this + 89) = *((_BYTE *)a2 + 89);
  std::wstring::wstring((_QWORD *)this + 12, (__int64)a2 + 96);
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
  return this;
}
