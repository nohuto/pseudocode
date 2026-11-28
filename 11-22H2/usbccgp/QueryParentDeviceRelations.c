/*
 * XREFs of QueryParentDeviceRelations @ 0x1C0022F10
 * Callers:
 *     DispatchFdoPnp @ 0x1C0022C30 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004600 (UsbcCompleteIrp.c)
 *     UsbcForwardIrp @ 0x1C00047E0 (UsbcForwardIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C00069C0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_D @ 0x1C00115BC (WPP_RECORDER_SF_D_ea_1C00115BC.c)
 */

__int64 __fastcall QueryParentDeviceRelations(__int64 a1, _IRP *a2)
{
  unsigned int v2; // esi
  _IRP *v3; // rbp
  unsigned int v5; // ebx
  _DWORD *Information; // r12
  __int64 v7; // rcx
  __int64 Pool2; // rax
  __int64 v9; // rdx
  _DWORD *v10; // r14
  __int64 v12; // rbx
  __int64 *v13; // rcx
  unsigned int v14; // r15d
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // [rsp+28h] [rbp-40h]
  unsigned int v18; // [rsp+78h] [rbp+10h]
  unsigned int v19; // [rsp+80h] [rbp+18h]

  v2 = 0;
  v3 = a2;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
    return UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), a2);
  if ( !*(_QWORD *)(a1 + 128) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        8,
        53,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
    }
    v5 = -1073741668;
    goto LABEL_13;
  }
  Information = (_DWORD *)a2->IoStatus.Information;
  if ( Information )
  {
    v2 = *Information;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)a2,
        2,
        54,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
        *Information);
    }
  }
  v7 = 256LL;
  v18 = **(_DWORD **)(a1 + 128);
  v19 = v2 + v18;
  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
    v7 = 64LL;
  Pool2 = ExAllocatePool2(v7, 8 * (v2 + v18) + 8, 1130525525LL);
  v10 = (_DWORD *)Pool2;
  if ( !Pool2 )
  {
    v5 = -1073741670;
LABEL_13:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v5;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x38u,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
        v17);
    }
    UsbcCompleteIrp(a1, v5, v3);
    return v5;
  }
  v12 = 0LL;
  if ( Information && v2 )
  {
    v13 = (__int64 *)(Information + 2);
    do
    {
      v9 = *v13;
      if ( !*v13 )
        break;
      *(_QWORD *)(Pool2 + 8 * v12 + 8) = v9;
      ++v13;
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < v2 );
  }
  v14 = 0;
  if ( v18 )
  {
    v15 = 0LL;
    do
    {
      v16 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + v15 + 8);
      if ( !v16 )
        break;
      *(_QWORD *)&v10[2 * v12 + 2] = v16;
      *(_DWORD *)(v16 + 48) &= ~0x80u;
      ObfReferenceObject(*(PVOID *)&v10[2 * v12 + 2]);
      v12 = (unsigned int)(v12 + 1);
      ++v14;
      v15 += 8LL;
    }
    while ( v14 < v18 );
  }
  *v10 = v12;
  v3->IoStatus.Information = (unsigned __int64)v10;
  if ( Information )
    ExFreePoolWithTag(Information, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 4;
    LODWORD(v17) = v19;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v9, 2, 55, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids, v17);
  }
  v3->IoStatus.Status = 0;
  return UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), v3);
}
