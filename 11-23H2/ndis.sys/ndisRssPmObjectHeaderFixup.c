/*
 * XREFs of ndisRssPmObjectHeaderFixup
 * Callers:
 *     ?ndisMSetRssCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_CAPABILITIES@@@Z
 *     ndisMSetPowerManagementCapabilities
 * Callees:
 *     WPP_RECORDER_SF_qsDDs
 */

char __fastcall ndisRssPmObjectHeaderFixup(const char *a1, __int64 a2, __int64 a3, char a4, unsigned __int16 a5)
{
  char v6; // di
  char result; // al
  char v10; // cl
  unsigned __int16 v11; // cx
  int v12; // [rsp+20h] [rbp-38h]

  v6 = a3;
  result = 0;
  if ( *(_BYTE *)a2 != (_BYTE)a3 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qsDDs(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x73u, v12, a2, a1, a3, *(_BYTE *)a2, a1);
    }
    *(_BYTE *)a2 = v6;
    result = 1;
  }
  v10 = *(_BYTE *)(a2 + 1);
  if ( v10 != a4 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qsDDs(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x74u, v12, a2, a1, a4, v10, a1);
    }
    *(_BYTE *)(a2 + 1) = a4;
    result = 1;
  }
  v11 = *(_WORD *)(a2 + 2);
  if ( v11 < a5 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qsDDs(WPP_GLOBAL_Control->AutoLogContext, a2, a3, 0x75u, v12, a2, a1, a5, v11, a1);
    }
    *(_WORD *)(a2 + 2) = a5;
    return 1;
  }
  return result;
}
