/*
 * XREFs of HidpFdoInitializeDevice @ 0x1C000DE10
 * Callers:
 *     HIDSM_InitializingDevice @ 0x1C000E150 (HIDSM_InitializingDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     McTemplateK0phhhqbr4_EtwWriteTransfer @ 0x1C0012914 (McTemplateK0phhhqbr4_EtwWriteTransfer.c)
 *     HidpFdoAllocCollectionResources @ 0x1C0031F84 (HidpFdoAllocCollectionResources.c)
 *     HidpFdoAllocDeviceResources @ 0x1C00321B4 (HidpFdoAllocDeviceResources.c)
 *     HidpFdoInitializeCollection @ 0x1C0032BD8 (HidpFdoInitializeCollection.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0036620 (HidpFdoConfigureIdleSettings.c)
 *     HidpAllocatePingPongIrps @ 0x1C0037138 (HidpAllocatePingPongIrps.c)
 */

__int64 __fastcall HidpFdoInitializeDevice(_QWORD *Context)
{
  int PingPongIrps; // edi
  unsigned int v3; // esi
  int v4; // r9d
  int v5; // edx
  int v6; // ecx
  int v7; // r8d

  PingPongIrps = HidpFdoAllocDeviceResources();
  if ( PingPongIrps >= 0 )
  {
    Context[66] = &HidFdoWmiGuidList;
    v3 = 0;
    *((_BYTE *)Context + 412) = 1;
    Context[67] = HidpQueryWmiRegInfo;
    Context[68] = HidpQueryWmiDataBlock;
    Context[69] = HidpSetWmiDataBlock;
    Context[70] = HidpSetWmiDataItem;
    *((_DWORD *)Context + 130) = 1;
    Context[71] = 0LL;
    Context[72] = 0LL;
    if ( *((_DWORD *)Context + 42) )
    {
      do
      {
        PingPongIrps = HidpFdoInitializeCollection(Context, v3);
        if ( PingPongIrps < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_19;
          v4 = 33;
          goto LABEL_15;
        }
        PingPongIrps = HidpFdoAllocCollectionResources(Context, v3);
        if ( PingPongIrps < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_19;
          v4 = 34;
          goto LABEL_15;
        }
        ++v3;
      }
      while ( v3 < *((_DWORD *)Context + 42) );
      if ( !*((_BYTE *)Context + 412) && !*(_BYTE *)(Context[1] + 296LL) )
      {
        PingPongIrps = HidpAllocatePingPongIrps(Context);
        if ( PingPongIrps < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_19;
          v4 = 35;
LABEL_15:
          WPP_RECORDER_SF_qd(
            Context[84],
            2,
            2,
            v4,
            (__int64)&WPP_50d10288d9d638b50026fcb920e5c824_Traceguids,
            *Context,
            PingPongIrps);
          goto LABEL_19;
        }
      }
    }
    PingPongIrps = HidpFdoConfigureIdleSettings(Context);
    if ( PingPongIrps >= 0 )
    {
      IoInvalidateDeviceRelations(**(PDEVICE_OBJECT **)(*Context + 64LL), BusRelations);
      if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
        McTemplateK0phhhqbr4_EtwWriteTransfer(
          v6,
          v5,
          v7,
          *Context,
          *((_WORD *)Context + 54),
          *((_WORD *)Context + 55),
          *((_WORD *)Context + 56),
          *((_DWORD *)Context + 36),
          Context[17]);
    }
  }
LABEL_19:
  *((_DWORD *)Context + 464) = PingPongIrps;
  return ((PingPongIrps >> 31) & 0xFFFFFFF8) + 2013;
}
