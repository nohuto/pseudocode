/*
 * XREFs of UsbDevice_DropEndpointsCompletion
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_QueueConfigureEndpointEvent
 *     WPP_RECORDER_SF_dq
 */

char __fastcall UsbDevice_DropEndpointsCompletion(__int64 a1, int a2)
{
  _QWORD *v2; // rbx
  int v3; // edx
  USHORT v4; // r9
  unsigned int v5; // edi

  v2 = *(_QWORD **)(a1 + 48);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = *((unsigned __int8 *)v2 + 135);
      v4 = 74;
LABEL_9:
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v2[1] + 72LL),
        4u,
        0xCu,
        v4,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        v3,
        *v2);
      goto LABEL_10;
    }
    goto LABEL_10;
  }
  v5 = 1;
  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = *(unsigned __int8 *)(a1 + 61);
      v4 = 76;
      goto LABEL_9;
    }
LABEL_10:
    if ( *((_DWORD *)v2 + 112) == 259 )
    {
      *((_DWORD *)v2 + 112) = -1073741823;
    }
    v5 = 2;
    return UsbDevice_QueueConfigureEndpointEvent((__int64)v2, v5);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(v2[1] + 72LL),
      4u,
      0xCu,
      0x4Bu,
      (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
      *(unsigned __int8 *)(a1 + 61),
      *v2);
  }
  return UsbDevice_QueueConfigureEndpointEvent((__int64)v2, v5);
}
