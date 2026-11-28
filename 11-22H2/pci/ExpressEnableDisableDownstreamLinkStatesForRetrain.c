/*
 * XREFs of ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1C0014248
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x1C002145C (ExpressBridgeRetrainLink.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 */

void __fastcall ExpressEnableDisableDownstreamLinkStatesForRetrain(__int64 a1, char a2)
{
  __int64 i; // rbx
  __int64 v4; // rdx
  __int64 v5; // rax
  unsigned __int8 *v6; // rax
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  for ( i = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 152LL); i; i = *(_QWORD *)(i + 152) )
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(i + 160), 0LL, File, 1u, 0x20u) >= 0 )
    {
      v4 = *(_QWORD *)(i + 200);
      if ( v4 )
      {
        v5 = *(_QWORD *)(v4 + 72);
        if ( v5 )
        {
          v6 = (unsigned __int8 *)(v5 + 8);
          if ( !a2 )
          {
            v7 = *(_WORD *)v6 & 0xFFFC;
            v6 = (unsigned __int8 *)&v7;
          }
          PciWriteDeviceConfig(*(_QWORD *)(v4 + 8), v6, *(unsigned __int8 *)(*(_QWORD *)(v4 + 8) + 60LL) + 16, 2u);
        }
      }
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(i + 160), 0LL, 0x20u);
    }
  }
}
