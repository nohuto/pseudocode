/*
 * XREFs of ExpressPortObffEnable @ 0x1C000DA20
 * Callers:
 *     PciConnectDevice @ 0x1C0002C18 (PciConnectDevice.c)
 *     PciReconnectDevice @ 0x1C000C4DC (PciReconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressPortObffEnable(int *a1)
{
  __int64 v1; // r10
  char v3; // di
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ecx
  unsigned __int8 *v8; // rdx
  __int16 v9; // ax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int16 v14; // cx
  __int16 v15; // ax
  __int16 v16; // cx
  __int64 v17; // rcx
  void (__fastcall *v18)(_QWORD, _QWORD); // rax
  __int64 v19; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
    return;
  if ( (a1[10] & 0xFu) < 2 || (v4 = a1[452]) == 0 )
  {
    v5 = *a1;
    v6 = 4LL;
    if ( (!v5 || (v7 = v5 - 1) == 0 || v7 == 4) && !*(_DWORD *)(v1 + 32) && *(_QWORD *)(*((_QWORD *)a1 + 4) + 56LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
        && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 144LL) + 864LL),
          5u,
          4u,
          0xEu,
          (__int64)&WPP_c98ec781cefd3cf459b62fc9a7ba8897_Traceguids,
          *(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) & 0x1F,
          (unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) >> 5);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*((_QWORD *)a1 + 4) + 56LL))(
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8LL) + 968LL),
        0LL,
        v6);
      if ( (a1[10] & 0xFu) >= 2 )
      {
        v8 = (unsigned __int8 *)a1 + 46;
        v9 = *((_WORD *)a1 + 23);
        if ( (v9 & 0x6000) != 0 )
        {
          v19 = *((_QWORD *)a1 + 1);
          *(_WORD *)v8 = v9 & 0x9FFF;
          PciWriteDeviceConfig(v19, v8, *(unsigned __int8 *)(v19 + 60) + 40, 2u);
        }
      }
    }
    return;
  }
  v10 = *a1;
  if ( !v10 )
    goto LABEL_29;
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_29;
  v12 = v11 - 3;
  if ( !v12 )
  {
LABEL_24:
    v14 = *((_WORD *)a1 + 23);
    v15 = v14 | 0x6000;
    v16 = v14 & 0x9FFF;
    if ( v4 == 3 )
      v16 = v15;
    *((_WORD *)a1 + 23) = v16;
    goto LABEL_30;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_29:
    if ( !*(_DWORD *)(v1 + 32) )
    {
      *((_WORD *)a1 + 23) ^= (*((_WORD *)a1 + 23) ^ ((_WORD)v4 << 13)) & 0x6000;
      if ( v4 != 3 )
        v3 = 1;
    }
    goto LABEL_30;
  }
  if ( v13 == 1 )
    goto LABEL_24;
LABEL_30:
  PciWriteDeviceConfig(v1, (unsigned __int8 *)a1 + 46, *(unsigned __int8 *)(v1 + 60) + 40, 2u);
  if ( v3 )
  {
    v17 = *((_QWORD *)a1 + 4);
    v18 = *(void (__fastcall **)(_QWORD, _QWORD))(v17 + 56);
    if ( v18 )
      v18(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 968LL), (unsigned int)a1[452]);
  }
}
