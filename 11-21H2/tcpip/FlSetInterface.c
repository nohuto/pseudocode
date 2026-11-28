/*
 * XREFs of FlSetInterface @ 0x1C00AF870
 * Callers:
 *     <none>
 * Callees:
 *     FlpSerializedNdisRequest @ 0x1C0092518 (FlpSerializedNdisRequest.c)
 *     FlpSetAddressListWithNdis @ 0x1C00A8E6C (FlpSetAddressListWithNdis.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00AB1C0 (FlpSetTaskOffloadParameters.c)
 *     FlpSetOid @ 0x1C00B4CA8 (FlpSetOid.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C013FA08 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDisableWakeup @ 0x1C01B10B4 (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01B1150 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B14B4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSetDirectOid @ 0x1C01B2594 (FlpSetDirectOid.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B25E0 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01B2AE0 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01B2C74 (FlpSetLocalPortWakePattern.c)
 *     FlpSetWolPattern @ 0x1C01B2EEC (FlpSetWolPattern.c)
 *     FlpSetIpAddress @ 0x1C01B7968 (FlpSetIpAddress.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rsi
  int v6; // ecx
  unsigned int v7; // eax
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // ebx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  __int64 v20; // rdx

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(v3 + 48);
  if ( v3 != *(_QWORD *)(v5 + 200) )
  {
    v10 = -1073741637;
    goto LABEL_11;
  }
  v6 = *(_DWORD *)(a1 + 28);
  if ( v6 > 11 )
  {
    v8 = v6 - 12;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( !v9 )
      {
        v7 = FlpSetAddressListWithNdis(*(_QWORD *)(v3 + 48));
        goto LABEL_10;
      }
      v15 = v9 - 3;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( !v17 || (v18 = v17 - 1) == 0 )
          {
            v7 = FlpSetLocalPortWakePattern(*(_QWORD *)(v3 + 48));
            goto LABEL_10;
          }
          v19 = v18 - 1;
          if ( v19 )
          {
            if ( v19 != 1 )
              goto LABEL_20;
            FlpHandlePowerSourceChangeForWol(v5, **(unsigned int **)(a1 + 40));
          }
          else
          {
            *(_BYTE *)(v5 + 94) = **(_BYTE **)(a1 + 40);
          }
          v10 = 0;
          goto LABEL_11;
        }
        v20 = 4244701451LL;
      }
      else
      {
        v20 = 4244701450LL;
      }
      v7 = FlpSetDirectTcpPattern(*(_QWORD *)(v3 + 48), v20, a1);
      goto LABEL_10;
    }
    v14 = 4244701451LL;
LABEL_46:
    v7 = FlpSetDirectWolPattern(*(_QWORD *)(v3 + 48), v14);
    goto LABEL_10;
  }
  if ( v6 == 11 )
  {
    v14 = 4244701450LL;
    goto LABEL_46;
  }
  if ( v6 > 7 )
  {
    v12 = v6 - 8;
    if ( !v12 )
    {
      v7 = FlpSetDirectOid(a1);
      goto LABEL_10;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v7 = FlpEnableWakeup(*(_QWORD *)(v3 + 48));
      goto LABEL_10;
    }
    if ( v13 == 1 )
    {
      v7 = FlpDisableWakeup(*(_QWORD *)(v3 + 48));
      goto LABEL_10;
    }
    goto LABEL_20;
  }
  if ( v6 != 7 )
  {
    if ( !v6 )
    {
      v7 = FlpSerializedNdisRequest(
             *(KSPIN_LOCK **)(v3 + 48),
             (_SLIST_ENTRY *)FlpSerializedNdisSetPacketFilterWorker,
             a3,
             (_SLIST_ENTRY *)**(unsigned int **)(a1 + 40),
             *(_QWORD *)(a1 + 8),
             *(_SLIST_ENTRY **)a1);
      goto LABEL_10;
    }
    if ( v6 > 0 )
    {
      if ( v6 <= 2 )
      {
        v7 = FlpSetWolPattern(a1);
        goto LABEL_10;
      }
      if ( v6 <= 4 )
        return FlpSetIpAddress(a1);
      if ( v6 == 5 )
      {
        v7 = FlpSetTaskOffloadParameters(a1);
        goto LABEL_10;
      }
    }
LABEL_20:
    v10 = -1073741811;
    goto LABEL_11;
  }
  v7 = FlpSetOid(a1);
LABEL_10:
  v10 = v7;
LABEL_11:
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_INTERFACE_MGMT,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v5 + 944),
      *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL),
      *(_DWORD *)(a1 + 28),
      v10);
  return v10;
}
