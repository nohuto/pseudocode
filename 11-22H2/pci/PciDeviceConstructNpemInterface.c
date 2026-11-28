/*
 * XREFs of PciDeviceConstructNpemInterface @ 0x1C00787A0
 * Callers:
 *     PciBridgeQueryNpemControlInterface @ 0x1C0078780 (PciBridgeQueryNpemControlInterface.c)
 *     PciNpemControlInterface_Constructor @ 0x1C0078960 (PciNpemControlInterface_Constructor.c)
 * Callees:
 *     memset @ 0x1C000E480 (memset.c)
 */

__int64 __fastcall PciDeviceConstructNpemInterface(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _WORD *a4,
        _QWORD *a5)
{
  size_t v5; // rdi
  unsigned __int64 *v6; // rax
  __int64 v7; // rdx
  __int16 v10; // cx
  __int64 v11; // rdx
  int v12; // ecx

  v5 = a2;
  v6 = (unsigned __int64 *)(a1 + 192);
  v7 = *(_QWORD *)(a1 + 200);
  if ( v7 )
  {
    v10 = *(_WORD *)(v7 + 340);
  }
  else
  {
    if ( !*v6 )
      return 3221225659LL;
    v10 = *(_WORD *)(*v6 + 84);
  }
  if ( !v10 )
    return 3221225659LL;
  v11 = v7 ? v7 + 360 : (*v6 + 104) & ((unsigned __int128)-(__int128)*v6 >> 64);
  if ( !v11 )
    return 3221225659LL;
  v12 = *(_DWORD *)(v11 + 8);
  *a5 = v11;
  if ( (v12 & 1) == 0 )
    return 3221225659LL;
  if ( (unsigned int)v5 < 0x38 )
    return 3221225507LL;
  memset(a4, 0, v5);
  *a4 = v5;
  *((_QWORD *)a4 + 2) = PciNpemControlInterface_Reference;
  *((_QWORD *)a4 + 3) = PciNpemControlInterface_Dereference;
  *((_QWORD *)a4 + 4) = PciNpemControlInterface_SetNpemSupportState;
  *((_QWORD *)a4 + 5) = PciNpemControlInterface_QueryStandardCapabilities;
  *((_QWORD *)a4 + 6) = PciNpemControlInterface_SetStandardControl;
  a4[1] = a3;
  if ( a3 >= 2u )
    *((_QWORD *)a4 + 7) = PciNpemControlInterface_QueryNpemControl;
  return 0LL;
}
