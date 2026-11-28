/*
 * XREFs of PciDeviceConstructNpemInterface @ 0x1C00734C0
 * Callers:
 *     PciBridgeQueryNpemControlInterface @ 0x1C00734A0 (PciBridgeQueryNpemControlInterface.c)
 *     PciNpemControlInterface_Constructor @ 0x1C0073670 (PciNpemControlInterface_Constructor.c)
 * Callees:
 *     memset @ 0x1C0010D00 (memset.c)
 */

__int64 __fastcall PciDeviceConstructNpemInterface(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _WORD *a4,
        _QWORD *a5)
{
  size_t v7; // r8
  __int64 v8; // rdx
  __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ecx

  v7 = a2;
  v8 = *(_QWORD *)(a1 + 200);
  if ( v8 )
  {
    v9 = *(_WORD *)(v8 + 340);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 192);
    if ( !v10 )
      return 3221225659LL;
    v9 = *(_WORD *)(v10 + 84);
  }
  if ( !v9 )
    return 3221225659LL;
  v11 = v8
      ? v8 + 360
      : (*(_QWORD *)(a1 + 192) + 104LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 192) >> 64);
  if ( !v11 )
    return 3221225659LL;
  v12 = *(_DWORD *)(v11 + 8);
  *a5 = v11;
  if ( (v12 & 1) == 0 )
    return 3221225659LL;
  memset(a4, 0, v7);
  a4[1] = a3;
  *a4 = 64;
  *((_QWORD *)a4 + 2) = PciNpemControlInterface_Reference;
  *((_QWORD *)a4 + 3) = PciNpemControlInterface_Dereference;
  *((_QWORD *)a4 + 4) = PciNpemControlInterface_SetNpemSupportState;
  *((_QWORD *)a4 + 5) = PciNpemControlInterface_QueryStandardCapabilities;
  *((_QWORD *)a4 + 6) = PciNpemControlInterface_SetStandardControl;
  if ( a3 >= 2u )
    *((_QWORD *)a4 + 7) = PciNpemControlInterface_QueryNpemControl;
  return 0LL;
}
