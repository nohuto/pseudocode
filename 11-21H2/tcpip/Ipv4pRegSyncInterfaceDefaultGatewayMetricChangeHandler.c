/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler @ 0x1C019F4A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9
  unsigned __int16 *v5; // rdx
  unsigned __int16 v6; // ax
  unsigned int v7; // r8d
  __int64 v8; // r10
  unsigned __int64 v9; // rcx

  v3 = 0;
  if ( !a3 )
    goto LABEL_20;
  v4 = *a2;
  v5 = (unsigned __int16 *)(a3 + 12);
  v6 = *(_WORD *)(a3 + 12);
  v7 = 0;
  v8 = *(_QWORD *)(v4 + 16);
  if ( v6 )
  {
    while ( 2 )
    {
      if ( v7 >= *(_DWORD *)(v4 + 28) )
        goto LABEL_25;
      v9 = 0LL;
      while ( v6 >= 0x30u && v6 <= 0x39u )
      {
        ++v5;
        v9 = v6 + 2 * (5 * v9 - 24);
        if ( v9 >= 0xFFFFFFFF )
        {
          v3 = -1073741675;
          goto LABEL_20;
        }
        v6 = *v5;
      }
      if ( !(_DWORD)v9 )
        LODWORD(v9) = -1;
      *(_DWORD *)(32LL * v7 + v8 + 12) = v9;
      if ( *v5 )
        goto LABEL_25;
      ++v5;
      ++v7;
      v6 = *v5;
      if ( *v5 )
        continue;
      break;
    }
  }
  if ( v7 < *(_DWORD *)(v4 + 28) )
  {
LABEL_25:
    v3 = -1073741823;
LABEL_20:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids,
        v3);
    }
    return v3;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, 0);
  }
  return 0LL;
}
