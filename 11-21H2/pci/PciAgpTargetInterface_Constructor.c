/*
 * XREFs of PciAgpTargetInterface_Constructor @ 0x1C006A070
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciAgpTargetInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 result; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 i; // rax
  __int16 v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0;
  if ( a4 < 0x38u )
    return 3221225473LL;
  if ( *(_BYTE *)(a1 + 41) != 6 || *(_BYTE *)(a1 + 42) != 4 )
    return 3221225659LL;
  v6 = 0LL;
  if ( *(_BYTE *)(a1 + 53) )
  {
    v6 = a1;
LABEL_7:
    PciReadDeviceConfig(v6, (unsigned __int8 *)&v10, *(unsigned __int8 *)(v6 + 53), 2u);
    v7 = a5;
    *(_QWORD *)(a5 + 16) = PciAgpTargetInterface_Reference;
    *(_QWORD *)(v7 + 24) = PciAgpTargetInterface_Dereference;
    *(_BYTE *)(v7 + 48) = v10;
    *(_QWORD *)(v7 + 40) = PciBusInterface_GetBusData;
    *(_QWORD *)(v7 + 32) = PciBusInterface_SetBusData;
    result = 0LL;
    *(_DWORD *)v7 = 65592;
    *(_QWORD *)(v7 + 8) = v6;
    return result;
  }
  v8 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(v8 + 144) )
    return 3221225659LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v8 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(v8 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    if ( *(_BYTE *)(i + 41) == 6 && !*(_BYTE *)(i + 42) && *(_BYTE *)(i + 53) )
    {
      if ( v6 )
      {
        KeSetEvent((PRKEVENT)(v8 + 168), 0, 0);
        KeLeaveCriticalRegion();
        return 3221225659LL;
      }
      v6 = i;
    }
  }
  KeSetEvent((PRKEVENT)(v8 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( v6 )
    goto LABEL_7;
  return 3221225486LL;
}
