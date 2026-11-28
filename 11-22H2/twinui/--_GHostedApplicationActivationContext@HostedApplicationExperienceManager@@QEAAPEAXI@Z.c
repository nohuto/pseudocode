/*
 * XREFs of ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x18017E2E0
 * Callers:
 *     ?_Destroy@?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x180182D20 (-_Destroy@-$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@.c)
 *     ?_Destroy@?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x180182D50 (-_Destroy@-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManage.c)
 * Callees:
 *     ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ @ 0x18017C76C (--1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAA@XZ.c)
 */

HostedApplicationExperienceManager::HostedApplicationActivationContext *__fastcall HostedApplicationExperienceManager::HostedApplicationActivationContext::`scalar deleting destructor'(
        HostedApplicationExperienceManager::HostedApplicationActivationContext *this,
        char a2)
{
  HostedApplicationExperienceManager::HostedApplicationActivationContext::~HostedApplicationActivationContext(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
