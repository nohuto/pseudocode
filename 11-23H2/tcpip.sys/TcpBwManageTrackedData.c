/*
 * XREFs of TcpBwManageTrackedData
 * Callers:
 *     TcpBwNotifyReceive
 * Callees:
 *     memset
 *     TcpBwAdvanceBuckets
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     WPP_SF_qDD
 */

__int64 __fastcall TcpBwManageTrackedData(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  char v7; // si
  int v8; // r14d
  unsigned int v9; // r9d
  unsigned int v10; // eax
  unsigned int v11; // esi
  unsigned int v12; // ecx
  __int64 v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+28h] [rbp-20h]

  result = (unsigned int)(a3 - *(_DWORD *)(a2 + 24) - *(_DWORD *)(a2 + 20)) >> 31;
  if ( a3 - *(_DWORD *)(a2 + 24) - *(_DWORD *)(a2 + 20) >= 0 )
  {
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    v8 = TcpBwAdvanceBuckets(a1, a2, a3);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0x14u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v8,
        16);
    }
    TcpBwUpdateEre(a1, (unsigned int *)a2, (unsigned __int8)v8 >= 0x10u);
    result = *(unsigned __int16 *)(a1 + 784);
    if ( v7 )
    {
      if ( (result & 0x80u) == 0LL )
      {
        return result;
      }
    }
    else if ( (result & 0x40) == 0 )
    {
      return result;
    }
    v9 = *(_DWORD *)(a2 + 24);
    v10 = 1000;
    if ( *(_DWORD *)(a1 + 720) >> 3 > 0x3E8u )
    {
      v10 = *(_DWORD *)(a1 + 720) >> 3;
    }
    v11 = v10 / 0xF;
    v12 = v10 / 0xF - v9;
    if ( v10 / 0xF <= v9 )
    {
      v12 = v9 - v11;
    }
    result = v9 >> 2;
    if ( (unsigned int)result <= v12 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        result = WPP_GLOBAL_Control->Flags[0];
        if ( (result & 0x80u) != 0LL )
        {
          LODWORD(v14) = v11;
          LODWORD(v13) = *(_DWORD *)(a2 + 24);
          result = WPP_SF_qDD(
                     WPP_GLOBAL_Control->Logger,
                     0x15u,
                     (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                     a1,
                     v13,
                     v14);
        }
      }
      *(_DWORD *)(a2 + 24) = v11;
      if ( (unsigned __int8)v8 < 0x10u )
      {
        result = (__int64)memset(*(void **)(a2 + 32), 0, 0x40uLL);
        *(_DWORD *)(a2 + 20) = a3;
      }
    }
  }
  return result;
}
