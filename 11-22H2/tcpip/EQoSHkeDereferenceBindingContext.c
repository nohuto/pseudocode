/*
 * XREFs of EQoSHkeDereferenceBindingContext @ 0x1C017A444
 * Callers:
 *     EQoSHkeDeregister @ 0x1C02489A0 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x1C024BC28 (EQoSHkeRegister.c)
 * Callees:
 *     <none>
 */

void EQoSHkeDereferenceBindingContext()
{
  __int64 v0; // rcx

  v0 = EQoSHkeBindingContext;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)EQoSHkeBindingContext, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(v0 + 24));
}
