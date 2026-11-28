/*
 * XREFs of IPSecCalloutsUnregister @ 0x1C025F830
 * Callers:
 *     IPSecCalloutsRegister @ 0x1C0256194 (IPSecCalloutsRegister.c)
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IPSecCalloutsUnregister(__int64 a1)
{
  __int64 v1; // rdi
  const GUID **v2; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    v1 = a1;
    v2 = (const GUID **)&gIPSecCalloutRegistrationInfo;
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
