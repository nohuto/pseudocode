/*
 * XREFs of EQoSHkeUpdateLayerRegistration @ 0x1C00D0010
 * Callers:
 *     EQoSHkeClientNotifyAttachProvider @ 0x1C0249890 (EQoSHkeClientNotifyAttachProvider.c)
 *     EQoSProcessPolicyChangeNotification @ 0x1C024BEE8 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     EQoSHkeDeregister @ 0x1C02499A0 (EQoSHkeDeregister.c)
 *     EQoSHkeRegister @ 0x1C024CC28 (EQoSHkeRegister.c)
 */

__int64 EQoSHkeUpdateLayerRegistration()
{
  char v0; // bl
  PVOID *v1; // rcx
  PVOID *v3; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v1 = (PVOID *)EQoSPolicyTableList;
  while ( v1 != &EQoSPolicyTableList )
  {
    v3 = v1;
    v1 = (PVOID *)*v1;
    if ( v3[7] )
    {
      v0 = 1;
      break;
    }
  }
  _InterlockedDecrement(&dword_1C021EEE8);
  KeLowerIrql(NewIrql);
  if ( v0 == 1 )
    return EQoSHkeRegister();
  else
    return EQoSHkeDeregister();
}
