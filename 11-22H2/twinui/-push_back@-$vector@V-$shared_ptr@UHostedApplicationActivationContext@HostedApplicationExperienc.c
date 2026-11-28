/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@2@@Z @ 0x1801838EC
 * Callers:
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator() @ 0x18017CE40 (_lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@AEBV01@@Z @ 0x180101058 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x180182ECC (-_Reserve@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperience.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::push_back(
        _QWORD *a1,
        __int64 *a2)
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
  result = std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
             (_QWORD *)a1[1],
             v2);
  a1[1] += 16LL;
  return result;
}
