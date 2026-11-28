/*
 * XREFs of ExpressBridgeRequestAriEnable @ 0x1C006E3D0
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x1C001BF20 (PciDevice_SurpriseRemoval.c)
 *     PciDestroyDevice @ 0x1C001EE08 (PciDestroyDevice.c)
 *     ExpressProcessAriCapability @ 0x1C006FC34 (ExpressProcessAriCapability.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ExpressBridgeRequestAriEnable(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(_QWORD, __int64); // rax
  char v6; // bl

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 88), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(a1 + 86) && (v5 = *(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 48), v6 = 1, v5) )
  {
    LOBYTE(v4) = a2;
    *(_BYTE *)(a1 + 87) = v5(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1024LL), v4);
  }
  else
  {
    v6 = 0;
  }
  KeSetEvent((PRKEVENT)(a1 + 88), 0, 0);
  KeLeaveCriticalRegion();
  return v6;
}
