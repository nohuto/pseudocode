/*
 * XREFs of QueryParentDeviceRelations @ 0x1C00231A0
 * Callers:
 *     DispatchFdoPnp @ 0x1C0022C60 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004DC0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     UsbcForwardIrp @ 0x1C00068B0 (UsbcForwardIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_D @ 0x1C0010D3C (WPP_RECORDER_SF_D_ea_1C0010D3C.c)
 */

__int64 __fastcall QueryParentDeviceRelations(__int64 a1, _IRP *a2)
{
  unsigned int v2; // esi
  _IRP *v3; // rbp
  unsigned int *v5; // rax
  unsigned int v6; // ebx
  _DWORD *Information; // r12
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 Pool2; // rax
  __int64 v11; // rdx
  _DWORD *v12; // r14
  __int64 v14; // rbx
  __int64 *v15; // rcx
  unsigned int v16; // r15d
  __int64 v17; // rsi
  _DWORD *v18; // rcx
  __int64 v19; // [rsp+28h] [rbp-40h]
  unsigned int v20; // [rsp+78h] [rbp+10h]
  unsigned int v21; // [rsp+80h] [rbp+18h]

  v2 = 0;
  v3 = a2;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
    return UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), a2);
  v5 = *(unsigned int **)(a1 + 128);
  if ( !v5 )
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
    v6 = -1073741668;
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
      v5 = *(unsigned int **)(a1 + 128);
    }
  }
  v20 = *v5;
  v8 = 256LL;
  v9 = v2 + *v5;
  v21 = v2 + v20;
  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
    v8 = 64LL;
  Pool2 = ExAllocatePool2(v8, 8 * v9 + 8, 1130525525LL);
  v12 = (_DWORD *)Pool2;
  if ( !Pool2 )
  {
    v6 = -1073741670;
LABEL_13:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v19) = v6;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(a1 + 1368),
        2u,
        8u,
        0x38u,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
        v19);
    }
    UsbcCompleteIrp(a1, v6, v3);
    return v6;
  }
  v14 = 0LL;
  if ( Information && v2 )
  {
    v15 = (__int64 *)(Information + 2);
    do
    {
      v11 = *v15;
      if ( !*v15 )
        break;
      *(_QWORD *)(Pool2 + 8 * v14 + 8) = v11;
      ++v15;
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < v2 );
  }
  v16 = 0;
  if ( v20 )
  {
    v17 = 0LL;
    do
    {
      v11 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + v17 + 8);
      if ( !v11 )
        break;
      v18 = &v12[2 * v14];
      *((_QWORD *)v18 + 1) = v11;
      *(_DWORD *)(v11 + 48) &= ~0x80u;
      ObfReferenceObject(*((PVOID *)v18 + 1));
      v14 = (unsigned int)(v14 + 1);
      ++v16;
      v17 += 8LL;
    }
    while ( v16 < v20 );
  }
  *v12 = v14;
  v3->IoStatus.Information = (unsigned __int64)v12;
  if ( Information )
    ExFreePoolWithTag(Information, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v11) = 4;
    LODWORD(v19) = v21;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v11,
      2,
      55,
      (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
      v19);
  }
  v3->IoStatus.Status = 0;
  return UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), v3);
}
