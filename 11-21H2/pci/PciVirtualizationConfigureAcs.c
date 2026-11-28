/*
 * XREFs of PciVirtualizationConfigureAcs @ 0x1C0075F30
 * Callers:
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciSecurityInterface_SetAcs @ 0x1C00720C0 (PciSecurityInterface_SetAcs.c)
 *     PciVirtualization_EnableVirtualization @ 0x1C0076190 (PciVirtualization_EnableVirtualization.c)
 * Callees:
 *     PciSetDeviceAcsScenarios @ 0x1C0075CE8 (PciSetDeviceAcsScenarios.c)
 */

void __fastcall PciVirtualizationConfigureAcs(__int64 a1, int a2, int a3)
{
  unsigned int v6; // esi
  __int64 v7; // rcx
  unsigned int v8; // edi
  int v9; // edi
  int v10; // esi
  __int64 i; // rbx
  int v12; // r10d
  __int16 *v13; // r9
  int v14; // r8d
  unsigned int j; // r11d
  int v16; // edx
  __int16 v17; // cx
  int v18; // eax
  int v19; // edx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v6 = *(_DWORD *)(a1 + 1880);
  v7 = *(_QWORD *)(a1 + 200);
  v8 = a3 | v6 & ~a2;
  *(_DWORD *)(a1 + 1880) = v8;
  if ( v7 && *(_WORD *)(v7 + 272) && (unsigned __int16)v8 != (unsigned __int16)v6 )
    PciSetDeviceAcsScenarios(v7, 0, v8);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) )
  {
    v9 = (unsigned __int16)v8 | HIWORD(v8);
    v10 = v9 ^ ((unsigned __int16)v6 | HIWORD(v6));
    if ( v10 )
    {
      for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 32LL); i; i = *(_QWORD *)(i + 24) )
      {
        v12 = 0;
        v13 = (__int16 *)(i + 120);
        v14 = 0;
        for ( j = 0; j < 3; ++j )
        {
          v16 = 1 << j;
          v17 = *v13;
          v18 = v12 | (1 << j);
          if ( !*v13 )
            v18 = v12;
          v12 = v18;
          if ( (v16 & v10) != 0 )
          {
            if ( (v16 & v9) != 0 )
              ++v17;
            else
              --v17;
            *v13 = v17;
          }
          v19 = v14 | v16;
          if ( !v17 )
            v19 = v14;
          ++v13;
          v14 = v19;
        }
        if ( *(_WORD *)(i + 112) && v19 != v18 )
          PciSetDeviceAcsScenarios(i, 1, v19);
      }
    }
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
}
