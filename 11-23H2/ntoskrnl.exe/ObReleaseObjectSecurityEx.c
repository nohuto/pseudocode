/*
 * XREFs of ObReleaseObjectSecurityEx
 * Callers:
 *     EtwpCheckCurrentUserProcessAccess
 *     MiAllowImageMap
 *     ObCheckCreateObjectAccess
 *     ObCheckObjectAccess
 *     ObpCheckObjectReference
 *     ObpCheckTraverseAccess
 *     ObpInsertOrLocateNamedObject
 *     PopBootStatAccessCheck
 *     PspAllocateAndQueryNotificationChannel
 *     PspCheckJobAccessState
 * Callees:
 *     ExFreePoolWithTag
 *     ObpDereferenceSecurityDescriptorForObject
 */

void __fastcall ObReleaseObjectSecurityEx(void *a1, char a2, __int64 a3)
{
  if ( a1 )
  {
    if ( a2 )
    {
      ExFreePoolWithTag(a1, 0);
    }
    else
    {
      ObpDereferenceSecurityDescriptorForObject((__int64)a1, a3 - 48);
    }
  }
}
