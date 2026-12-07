/*
 * XREFs of IpNlpSetPathBandwidthInfo
 * Callers:
 *     IpNlpSetPathInfo
 * Callees:
 *     WPP_SF_IIDD
 *     WPP_SF_q
 */

__int64 __fastcall IpNlpSetPathBandwidthInfo(__int64 a1, __int64 a2, char *a3)
{
  int v4; // r10d
  char v6; // si
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r8
  char v11; // al
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  unsigned __int16 v14; // dx
  BOOL v15; // [rsp+30h] [rbp-18h]

  v4 = 0;
  *a3 = 0;
  if ( a2 )
  {
    if ( *(_QWORD *)a1 == 1LL )
    {
      *(_BYTE *)(a2 + 32) = 1;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
      {
        WPP_SF_q(
          WPP_GLOBAL_Control->Logger,
          0xDu,
          (__int64)&WPP_aa3782be65bf3ef0a30fca5631ca9ce1_Traceguids,
          *(_QWORD *)(a2 + 8));
      }
      return 0LL;
    }
    v6 = *(_BYTE *)(a1 + 16);
    v7 = *(_QWORD *)a1;
    v8 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v9 = (v8 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v8) >> 1)) >> 8;
    *(_QWORD *)(a2 + 16) += (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)(a2 + 16)) >> 3;
    if ( (unsigned int)(v9 - *(_DWORD *)(a2 + 4)) > 4 || (v10 = *(_QWORD *)(a2 + 8), v10 <= v7) )
    {
      *(_QWORD *)(a2 + 8) = v7;
      v11 = 1;
      *(_BYTE *)(a2 + 24) = v6;
      v10 = v7;
    }
    else
    {
      v11 = 0;
    }
    *a3 = v11;
    if ( v11 )
    {
      *(_BYTE *)(a2 + 32) = 0;
      *(_DWORD *)(a2 + 4) = v9;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 5u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
      {
        return 0LL;
      }
      v14 = 14;
      v15 = 1;
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 5u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0 )
      {
        return 0LL;
      }
      v14 = 15;
      v15 = *(_BYTE *)(a2 + 32) == 0;
    }
    LOBYTE(v4) = *(_BYTE *)(a2 + 24) != 0;
    WPP_SF_IIDD(v12->Logger, v14, v10, v10, *(_QWORD *)(a2 + 16), v4, v15);
    return 0LL;
  }
  return 3221225659LL;
}
