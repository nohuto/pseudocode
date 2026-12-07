/*
 * XREFs of ?CoreMsgCloseAllDestinations@InputExtensibilityCallout@@AEAAXXZ
 * Callers:
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     RIMLockExclusive
 */

void __fastcall InputExtensibilityCallout::CoreMsgCloseAllDestinations(InputExtensibilityCallout *this)
{
  unsigned __int64 *v1; // rbx
  HANDLE *v3; // rsi
  HANDLE *v4; // rdi

  v1 = (unsigned __int64 *)((char *)this + 8);
  RIMLockExclusive((PULONG_PTR)this + 1);
  v3 = (HANDLE *)((char *)this + 32);
  v4 = (HANDLE *)((char *)this + 872);
  while ( v3 != v4 )
  {
    if ( *v3 )
    {
      ZwClose(*v3);
      *v3 = 0LL;
    }
    v3 += 5;
  }
  v1[1] = 0LL;
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
}
