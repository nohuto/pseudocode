/*
 * XREFs of ??0CPinnedPeopleList@@QEAA@XZ @ 0x180418AF4
 * Callers:
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180418530 (--$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 *     ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x18041861C (--$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleLi.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

CPinnedPeopleList *__fastcall CPinnedPeopleList::CPinnedPeopleList(CPinnedPeopleList *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPinnedPeopleList>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CPinnedPeopleList::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return this;
}
