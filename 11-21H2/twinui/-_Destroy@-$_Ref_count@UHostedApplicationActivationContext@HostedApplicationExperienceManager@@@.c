/*
 * XREFs of ?_Destroy@?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1801513B0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x18014C5D0 (--_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z.c)
 */

HostedApplicationExperienceManager::HostedApplicationActivationContext *__fastcall std::_Ref_count<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Destroy(
        __int64 a1)
{
  HostedApplicationExperienceManager::HostedApplicationActivationContext *v1; // rcx
  HostedApplicationExperienceManager::HostedApplicationActivationContext *result; // rax

  v1 = *(HostedApplicationExperienceManager::HostedApplicationActivationContext **)(a1 + 16);
  if ( v1 )
    return HostedApplicationExperienceManager::HostedApplicationActivationContext::`scalar deleting destructor'(v1, 1);
  return result;
}
