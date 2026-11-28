/*
 * XREFs of FlSetInterface @ 0x1C009F980
 * Callers:
 *     <none>
 * Callees:
 *     FlpSerializedNdisRequest @ 0x1C008A368 (FlpSerializedNdisRequest.c)
 *     FlpSetAddressListWithNdis @ 0x1C009FA44 (FlpSetAddressListWithNdis.c)
 *     FlpSetTaskOffloadParameters @ 0x1C009FC18 (FlpSetTaskOffloadParameters.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0156C34 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDisableWakeup @ 0x1C01BC8AC (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01BC948 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01BCCAC (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSetDirectOid @ 0x1C01BDDC0 (FlpSetDirectOid.c)
 *     FlpSetDirectTcpPattern @ 0x1C01BDE0C (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01BE350 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01BE4E4 (FlpSetLocalPortWakePattern.c)
 *     FlpSetOid @ 0x1C01BE794 (FlpSetOid.c)
 *     FlpSetWolPattern @ 0x1C01BE7E0 (FlpSetWolPattern.c)
 *     FlpSetIpAddress @ 0x1C01C3260 (FlpSetIpAddress.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rsi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rdx

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(v3 + 48);
  if ( v3 != *(_QWORD *)(v5 + 208) )
  {
    v11 = -1073741637;
    goto LABEL_8;
  }
  v6 = *(_DWORD *)(a1 + 28);
  if ( v6 <= 10 )
  {
    if ( v6 == 10 )
    {
      v10 = FlpDisableWakeup(*(_QWORD *)(v3 + 48));
      goto LABEL_7;
    }
    if ( !v6 )
    {
      v10 = FlpSerializedNdisRequest(
              *(KSPIN_LOCK **)(v3 + 48),
              (__int64)FlpSerializedNdisSetPacketFilterWorker,
              a3,
              **(unsigned int **)(a1 + 40),
              *(_QWORD *)(a1 + 8),
              *(_QWORD *)a1);
      goto LABEL_7;
    }
    v13 = v6 - 1;
    if ( !v13 || (v14 = v13 - 1) == 0 )
    {
      v10 = FlpSetWolPattern(a1);
      goto LABEL_7;
    }
    v15 = v14 - 1;
    if ( !v15 )
      return FlpSetIpAddress(a1);
    v16 = v15 - 1;
    if ( !v16 )
      return FlpSetIpAddress(a1);
    v17 = v16 - 1;
    if ( !v17 )
    {
      v10 = FlpSetTaskOffloadParameters(a1);
      goto LABEL_7;
    }
    v18 = v17 - 2;
    if ( !v18 )
    {
      v10 = FlpSetOid(a1);
      goto LABEL_7;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v10 = FlpSetDirectOid(a1);
      goto LABEL_7;
    }
    if ( v19 == 1 )
    {
      v10 = FlpEnableWakeup(*(_QWORD *)(v3 + 48));
      goto LABEL_7;
    }
    goto LABEL_37;
  }
  v7 = v6 - 11;
  if ( !v7 )
  {
    v26 = 4244701450LL;
    goto LABEL_46;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v26 = 4244701451LL;
LABEL_46:
    v10 = FlpSetDirectWolPattern(*(_QWORD *)(v3 + 48), v26);
    goto LABEL_7;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v20 = v9 - 3;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 || (v23 = v22 - 1) == 0 )
        {
          v10 = FlpSetLocalPortWakePattern(*(_QWORD *)(v3 + 48));
          goto LABEL_7;
        }
        v24 = v23 - 1;
        if ( !v24 )
        {
          *(_BYTE *)(v5 + 102) = **(_BYTE **)(a1 + 40);
          goto LABEL_39;
        }
        if ( v24 == 1 )
        {
          FlpHandlePowerSourceChangeForWol(v5, **(unsigned int **)(a1 + 40));
LABEL_39:
          v11 = 0;
          goto LABEL_8;
        }
LABEL_37:
        v11 = -1073741811;
        goto LABEL_8;
      }
      v25 = 4244701451LL;
    }
    else
    {
      v25 = 4244701450LL;
    }
    v10 = FlpSetDirectTcpPattern(*(_QWORD *)(v3 + 48), v25, a1);
    goto LABEL_7;
  }
  v10 = FlpSetAddressListWithNdis(*(_QWORD *)(v3 + 48));
LABEL_7:
  v11 = v10;
LABEL_8:
  if ( (byte_1C0222702 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_INTERFACE_MGMT,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v5 + 952),
      *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL),
      *(_DWORD *)(a1 + 28),
      v11);
  return v11;
}
