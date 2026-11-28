/*
 * XREFs of EQoSHkeDereferenceBindingContext @ 0x1C017B104
 * Callers:
 *     EQoSHkeDeregister @ 0x1C02499A0 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x1C024CC28 (EQoSHkeRegister.c)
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
