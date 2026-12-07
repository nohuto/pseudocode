/*
 * XREFs of FlSetInterface
 * Callers:
 *     <none>
 * Callees:
 *     FlpDisableWakeup
 *     FlpEnableWakeup
 *     FlpHandlePowerSourceChangeForWol
 *     FlpSerializedNdisRequest
 *     FlpSetAddressListWithNdis
 *     FlpSetDirectOid
 *     FlpSetDirectTcpPattern
 *     FlpSetDirectWolPattern
 *     FlpSetIpAddress
 *     FlpSetLocalPortWakePattern
 *     FlpSetOid
 *     FlpSetTaskOffloadParameters
 *     FlpSetWolPattern
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // rsi
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // ebx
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
  int v25; // ecx
  int v26; // edx
  __int64 v27; // rdx
  int v28; // edx

  v4 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(v4 + 48);
  if ( v4 != *(_QWORD *)(v6 + 208) )
  {
    v12 = -1073741637;
    goto LABEL_8;
  }
  v7 = *(_DWORD *)(a1 + 28);
  if ( v7 <= 10 )
  {
    if ( v7 == 10 )
    {
      v11 = FlpDisableWakeup(*(_QWORD *)(v4 + 48));
      goto LABEL_7;
    }
    if ( !v7 )
    {
      v11 = FlpSerializedNdisRequest(
              *(KSPIN_LOCK **)(v4 + 48),
              (__int64)FlpSerializedNdisSetPacketFilterWorker,
              a3,
              **(unsigned int **)(a1 + 40),
              *(_QWORD *)(a1 + 8),
              *(_QWORD *)a1);
      goto LABEL_7;
    }
    v14 = v7 - 1;
    if ( !v14 || (v15 = v14 - 1) == 0 )
    {
      v11 = FlpSetWolPattern(a1, a2, a3, a4);
      goto LABEL_7;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      return FlpSetIpAddress(a1);
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      return FlpSetIpAddress(a1);
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v11 = FlpSetTaskOffloadParameters(a1);
      goto LABEL_7;
    }
    v19 = v18 - 2;
    if ( !v19 )
    {
      v11 = FlpSetOid(a1);
      goto LABEL_7;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      v11 = FlpSetDirectOid(a1, a2, a3);
      goto LABEL_7;
    }
    if ( v20 == 1 )
    {
      v11 = FlpEnableWakeup(*(_QWORD *)(v4 + 48));
      goto LABEL_7;
    }
    goto LABEL_37;
  }
  v8 = v7 - 11;
  if ( !v8 )
  {
    v28 = -50265846;
    goto LABEL_48;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v28 = -50265845;
LABEL_48:
    v11 = FlpSetDirectWolPattern(*(_QWORD *)(v4 + 48), v28);
    goto LABEL_7;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v21 = v10 - 3;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( !v25 )
            {
              *(_BYTE *)(v6 + 102) = **(_BYTE **)(a1 + 40);
              goto LABEL_39;
            }
            if ( v25 == 1 )
            {
              FlpHandlePowerSourceChangeForWol(v6, **(unsigned int **)(a1 + 40));
LABEL_39:
              v12 = 0;
              goto LABEL_8;
            }
LABEL_37:
            v12 = -1073741811;
            goto LABEL_8;
          }
          v26 = -50265845;
        }
        else
        {
          v26 = -50265846;
        }
        v11 = FlpSetLocalPortWakePattern(*(_QWORD *)(v4 + 48), v26, a1);
        goto LABEL_7;
      }
      v27 = 4244701451LL;
    }
    else
    {
      v27 = 4244701450LL;
    }
    v11 = FlpSetDirectTcpPattern(*(_QWORD *)(v4 + 48), v27, a1);
    goto LABEL_7;
  }
  v11 = FlpSetAddressListWithNdis(*(_QWORD *)(v4 + 48));
LABEL_7:
  v12 = v11;
LABEL_8:
  if ( (unk_1C0222702 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_INTERFACE_MGMT,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(v6 + 952),
      *(_WORD *)(*(_QWORD *)(v6 + 32) + 92LL),
      *(_DWORD *)(a1 + 28),
      v12);
  }
  return v12;
}
