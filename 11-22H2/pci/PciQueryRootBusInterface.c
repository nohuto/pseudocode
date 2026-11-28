/*
 * XREFs of PciQueryRootBusInterface @ 0x1C0054918
 * Callers:
 *     PciProcessNewRootBus @ 0x1C0054448 (PciProcessNewRootBus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciSendPnpIrp @ 0x1C0050A24 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciQueryRootBusInterface(__int64 a1)
{
  _OWORD *Pool2; // rbx
  __int64 v3; // rcx
  _DEVICE_OBJECT *v4; // rcx
  int v5; // esi
  __int64 v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  void (__fastcall *v9)(_QWORD); // rax
  __int128 v10; // xmm0
  _QWORD v11[10]; // [rsp+28h] [rbp-59h] BYREF
  _OWORD v12[6]; // [rsp+78h] [rbp-9h] BYREF

  memset(v11, 0, 0x48uLL);
  Pool2 = (_OWORD *)ExAllocatePool2(64LL, 88LL, 1114202960LL);
  if ( !Pool2 )
  {
    v5 = -1073741670;
LABEL_11:
    *(_QWORD *)(a1 + 32) = 0LL;
    return (unsigned int)v5;
  }
  v3 = *(_QWORD *)(a1 + 16);
  v11[4] = 0LL;
  LOWORD(v11[0]) = 2075;
  v11[1] = &GUID_PCI_BUS_INTERFACE_STANDARD2;
  v4 = *(_DEVICE_OBJECT **)(v3 + 280);
  LODWORD(v11[2]) = 131160;
  v11[3] = Pool2;
  v5 = PciSendPnpIrp(v4, (__int64)v11);
  if ( v5 < 0 )
  {
    ExFreePoolWithTag(Pool2, 0x42696350u);
    goto LABEL_11;
  }
  memset(v12, 0, 0x58uLL);
  v6 = *(_QWORD *)(a1 + 16);
  v11[4] = 0LL;
  v11[1] = &GUID_PCI_BUS_INTERFACE_STANDARD;
  LOWORD(v11[0]) = 2075;
  v7 = *(_DEVICE_OBJECT **)(v6 + 280);
  LODWORD(v11[2]) = 65616;
  v11[3] = v12;
  v5 = PciSendPnpIrp(v7, (__int64)v11);
  if ( v5 >= 0 )
  {
    if ( v12[2] == Pool2[2] )
    {
      if ( *((_QWORD *)&v12[1] + 1) )
        (*((void (__fastcall **)(_QWORD))&v12[1] + 1))(*((_QWORD *)&v12[0] + 1));
    }
    else
    {
      v9 = (void (__fastcall *)(_QWORD))*((_QWORD *)Pool2 + 3);
      if ( v9 )
        v9(*((_QWORD *)Pool2 + 1));
      *Pool2 = v12[0];
      Pool2[1] = v12[1];
      Pool2[2] = v12[2];
      Pool2[3] = v12[3];
      v10 = v12[4];
      *((_QWORD *)Pool2 + 10) = 0LL;
      Pool2[4] = v10;
    }
  }
  *(_QWORD *)(a1 + 32) = Pool2;
  return (unsigned int)v5;
}
