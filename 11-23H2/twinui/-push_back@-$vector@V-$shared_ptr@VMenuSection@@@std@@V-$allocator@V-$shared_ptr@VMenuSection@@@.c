/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x1802A04A8
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180298314 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029BFE8 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x18018295C (-_Reserve@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperience.c)
 *     ??0?$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z @ 0x180295974 (--0-$shared_ptr@VMenuSection@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<MenuSection>>::push_back(_QWORD *a1, __int64 *a2)
{
  __int64 *v2; // rdi
  bool v4; // al
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  _QWORD *result; // rax

  v2 = a2;
  v4 = (unsigned __int64)a2 < a1[1] && *a1 <= (unsigned __int64)a2;
  v5 = a1[2];
  if ( v4 )
  {
    v6 = (unsigned __int64)a2 - *a1;
    if ( a1[1] == v5 )
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::_Reserve(a1);
    v2 = (__int64 *)(*a1 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else if ( a1[1] == v5 )
  {
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::_Reserve(a1);
  }
  result = std::shared_ptr<MenuSection>::shared_ptr<MenuSection>((_QWORD *)a1[1], v2);
  a1[1] += 16LL;
  return result;
}
