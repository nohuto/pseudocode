/*
 * XREFs of Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d
 */

__int64 __fastcall Ipv4pRegSyncInterfaceDefaultGatewayMetricChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  unsigned int v5; // r9d
  unsigned __int16 *v6; // rdx
  unsigned int *v7; // r8
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  unsigned __int16 v10; // ax
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx

  v3 = 0;
  if ( a3 )
  {
    v4 = *a2;
    v5 = 0;
    v6 = (unsigned __int16 *)(a3 + 12);
    v7 = (unsigned int *)(v4 + 28);
    v8 = *(_QWORD *)(v4 + 16);
    if ( *v6 )
    {
      while ( 2 )
      {
        if ( v5 >= *v7 )
        {
          goto LABEL_24;
        }
        v3 = 0;
        v9 = 0LL;
        while ( 1 )
        {
          v10 = *v6;
          if ( *v6 < 0x30u || v10 > 0x39u )
          {
            break;
          }
          ++v6;
          v9 = v10 + 2 * (5 * v9 - 24);
          if ( v9 >= 0xFFFFFFFF )
          {
            v3 = -1073741675;
            goto LABEL_18;
          }
        }
        if ( !(_DWORD)v9 )
        {
          LODWORD(v9) = -1;
        }
        *(_DWORD *)(32LL * v5 + v8 + 12) = v9;
        if ( *v6 )
        {
LABEL_24:
          v3 = -1073741823;
          goto LABEL_18;
        }
        ++v6;
        ++v5;
        if ( *v6 )
        {
          continue;
        }
        break;
      }
    }
    if ( v5 >= *v7 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
      {
        v12 = 18;
LABEL_22:
        WPP_SF_d(v11->Logger, v12, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v3);
        return v3;
      }
      return v3;
    }
    goto LABEL_24;
  }
LABEL_18:
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    v12 = 19;
    goto LABEL_22;
  }
  return v3;
}
