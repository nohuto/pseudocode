/*
 * XREFs of ?CloseCoreMsgPort@InputExtensibilityCallout@@QEAAXXZ
 * Callers:
 *     ?UnInitialize@InputExtensibilityCallout@@SAXXZ
 *     xxxUserProcessCallout
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall InputExtensibilityCallout::CloseCoreMsgPort(InputExtensibilityCallout *this)
{
  void *v2; // rcx

  RIMLockExclusive((PULONG_PTR)this + 1);
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    ZwClose(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 2) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  KeLeaveCriticalRegion();
}
