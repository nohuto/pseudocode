/*
 * XREFs of ExpressPortObffEnable @ 0x1C002ACC4
 * Callers:
 *     PciReconnectDevice @ 0x1C00052AC (PciReconnectDevice.c)
 *     PciConnectDevice @ 0x1C000562C (PciConnectDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExpressPortObffEnable(int *a1)
{
  __int64 v1; // r10
  char v3; // di
  int v4; // r8d
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int16 v9; // cx
  __int16 v10; // ax
  __int16 v11; // cx
  __int64 v12; // rcx
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  int v14; // ecx
  __int64 v15; // r8
  int v16; // ecx
  __int16 v17; // ax
  __int64 v18; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
    return;
  if ( (a1[10] & 0xFu) >= 2 )
  {
    v4 = a1[452];
    if ( v4 )
    {
      v5 = *a1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 3;
          if ( !v7 )
            goto LABEL_10;
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 != 1 )
            {
LABEL_16:
              PciWriteDeviceConfig(v1, (unsigned __int8 *)a1 + 46, *(unsigned __int8 *)(v1 + 60) + 40, 2u);
              if ( v3 )
              {
                v12 = *((_QWORD *)a1 + 4);
                v13 = *(void (__fastcall **)(_QWORD, _QWORD))(v12 + 56);
                if ( v13 )
                  v13(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 1024LL), (unsigned int)a1[452]);
              }
              return;
            }
LABEL_10:
            v9 = *((_WORD *)a1 + 23);
            v10 = v9 | 0x6000;
            v11 = v9 & 0x9FFF;
            if ( v4 == 3 )
              v11 = v10;
            *((_WORD *)a1 + 23) = v11;
            goto LABEL_16;
          }
        }
      }
      if ( !*(_DWORD *)(v1 + 32) )
      {
        *((_WORD *)a1 + 23) ^= (*((_WORD *)a1 + 23) ^ ((_WORD)v4 << 13)) & 0x6000;
        if ( v4 != 3 )
          v3 = 1;
      }
      goto LABEL_16;
    }
  }
  v14 = *a1;
  v15 = 4LL;
  if ( (!v14 || (v16 = v14 - 1) == 0 || v16 == 4) && !*(_DWORD *)(v1 + 32) && *(_QWORD *)(*((_QWORD *)a1 + 4) + 56LL) )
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
        (__int64)&WPP_b86bba52ac0b34c31442061fe7860a18_Traceguids,
        *(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) & 0x1F,
        (unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL) >> 5);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*((_QWORD *)a1 + 4) + 56LL))(
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8LL) + 1024LL),
      0LL,
      v15);
    if ( (a1[10] & 0xFu) >= 2 )
    {
      v17 = *((_WORD *)a1 + 23);
      if ( (v17 & 0x6000) != 0 )
      {
        v18 = *((_QWORD *)a1 + 1);
        *((_WORD *)a1 + 23) = v17 & 0x9FFF;
        PciWriteDeviceConfig(v18, (unsigned __int8 *)a1 + 46, *(unsigned __int8 *)(v18 + 60) + 40, 2u);
      }
    }
  }
}
