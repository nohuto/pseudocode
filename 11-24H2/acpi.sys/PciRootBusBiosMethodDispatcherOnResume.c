/*
 * XREFs of PciRootBusBiosMethodDispatcherOnResume
 * Callers:
 *     <none>
 * Callees:
 *     AcpiEvaluateBiosMethodsOnPciRootBusOnResume
 */

void __fastcall PciRootBusBiosMethodDispatcherOnResume(char *StartContext)
{
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  PVOID Object[3]; // [rsp+40h] [rbp-18h] BYREF

  Object[0] = StartContext + 272;
  Object[1] = StartContext + 248;
  do
  {
    while ( 1 )
    {
      v2 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
      if ( v2 )
      {
        break;
      }
      AcpiEvaluateBiosMethodsOnPciRootBusOnResume((__int64)StartContext, v3, v4);
    }
  }
  while ( v2 != STATUS_WAIT_1 );
  PsTerminateSystemThread(0);
}
