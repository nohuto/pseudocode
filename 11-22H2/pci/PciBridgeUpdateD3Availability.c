/*
 * XREFs of PciBridgeUpdateD3Availability @ 0x1C0015788
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciProcessBus @ 0x1C0059054 (PciProcessBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBridgeUpdateD3Availability(unsigned int *a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  char v4; // bp
  char v5; // bl
  char v6; // si
  __int64 i; // rcx
  __int64 v8; // r8
  int v9; // eax
  char v10; // dl
  char v11; // cl

  do
  {
    result = a1[230];
    if ( (result & 0x40) == 0 )
      break;
    v3 = *(_QWORD *)a1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v3 + 168), Executive, 0, 0, 0LL);
    v4 = 0;
    v5 = 1;
    v6 = 0;
    for ( i = *(_QWORD *)(*(_QWORD *)a1 + 152LL); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (*(_QWORD *)(i + 1408) & 0x20000LL) != 0 )
        v4 = 1;
      v5 = (*(_QWORD *)(i + 1408) & 0x40000LL) != 0 ? v5 : 0;
      if ( *(_BYTE *)(i + 48) == 1 && (*(_BYTE *)(i + 1428) & 1) != 0 )
        v6 = 1;
    }
    KeSetEvent((PRKEVENT)(*(_QWORD *)a1 + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 280LL) + 64LL);
    v9 = *(_DWORD *)(v8 + 1428);
    v10 = v9 & 1;
    v11 = v5 != 0 ? v4 : 0;
    if ( v6 )
    {
      v11 = 1;
    }
    else if ( !v11 )
    {
      result = v9 & 0xFFFFFFFE;
      goto LABEL_15;
    }
    result = v9 | 1u;
LABEL_15:
    *(_DWORD *)(v8 + 1428) = result;
    if ( v11 )
    {
      if ( v10 )
        return result;
    }
    else if ( !v10 )
    {
      return result;
    }
    result = *(_QWORD *)(v8 + 144);
    a1 = *(unsigned int **)(result + 144);
  }
  while ( a1 );
  return result;
}
