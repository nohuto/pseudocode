/*
 * XREFs of ?Alloc@Runtime@CoreMessagingK@@CAJ_KW4PoolTag@2@PEAPEAX@Z
 * Callers:
 *     ?HandleConnectionRequest@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@PEAU_PORT_MESSAGE@@@Z
 *     ?InitializeSecurityDescriptor@RegistrarClient@CoreMessagingK@@CAJPEAU_SECURITY_DESCRIPTOR@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CoreMessagingK::Runtime::Alloc(SIZE_T a1, ULONG a2, _QWORD *a3)
{
  PVOID Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a1, a2);
  *a3 = Pool2;
  return Pool2 == 0LL ? 0xC0000017 : 0;
}
