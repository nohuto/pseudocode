/*
 * XREFs of RaidUnitUnRegisterInterfaces
 * Callers:
 *     RaUnitDeleteDeviceIrp
 *     RaUnitDisableDeviceIrp
 *     RaUnitSurpriseRemovalIrp
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset_0
 *     PortMapDeleteLunEntry
 */

__int64 __fastcall RaidUnitUnRegisterInterfaces(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx
  unsigned __int32 v4; // edi
  void (*v5)(void); // rax

  v1 = *(_DWORD *)(a1 + 96);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  if ( v3 )
  {
    v4 = PortMapDeleteLunEntry(*(_DWORD *)(v3 + 56), (unsigned __int8)v1, BYTE1(v1), BYTE2(v1));
  }
  if ( *(_QWORD *)(a1 + 3456) )
  {
    IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 3448), 0);
  }
  if ( *(_QWORD *)(a1 + 1888) && (*(_BYTE *)(a1 + 450) & 8) != 0 )
  {
    IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 1880), 0);
    *(_BYTE *)(a1 + 450) &= ~8u;
  }
  if ( *(_QWORD *)(a1 + 2008) )
  {
    IoSetDeviceInterfaceState((PUNICODE_STRING)(a1 + 2000), 0);
  }
  v5 = *(void (**)(void))(a1 + 960);
  if ( v5 && *(_QWORD *)(a1 + 888) )
  {
    v5();
    memset_0((void *)(a1 + 880), 0, 0x58uLL);
  }
  return v4;
}
