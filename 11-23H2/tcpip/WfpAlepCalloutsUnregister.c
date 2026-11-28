/*
 * XREFs of WfpAlepCalloutsUnregister @ 0x1C0171E04
 * Callers:
 *     WfpAlepCalloutsRegister @ 0x1C00C2BBC (WfpAlepCalloutsRegister.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 *     WfpAleUninitializeCallouts @ 0x1C0171C6C (WfpAleUninitializeCallouts.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpAlepCalloutsUnregister(__int64 a1)
{
  __int64 v1; // rdi
  const GUID **v2; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    v1 = a1;
    v2 = (const GUID **)&callouts;
    do
    {
      result = FwpsCalloutUnregisterByKey0(*v2);
      v2 += 4;
      --v1;
    }
    while ( v1 );
  }
  return result;
}
