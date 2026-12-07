/*
 * XREFs of RaidGetStartIoPerfParams
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall RaidGetStartIoPerfParams(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ecx
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // rdx
  int v8; // edx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx

  if ( !a1 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 3238002694LL;
    }
    v11 = 35;
    goto LABEL_23;
  }
  if ( !a2 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 3238002694LL;
    }
    v11 = 36;
    goto LABEL_23;
  }
  if ( !a3 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 3238002694LL;
    }
    v11 = 37;
    goto LABEL_23;
  }
  v4 = a3[1];
  if ( v4 < 0x10 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 3238002694LL;
    }
    v11 = 38;
    goto LABEL_23;
  }
  if ( *(_BYTE *)(a2 + 2) == 40 )
  {
    v5 = *(_QWORD *)(a2 + 96);
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 48);
  }
  if ( !v5 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 3238002694LL;
    }
    v11 = 39;
    goto LABEL_23;
  }
  v6 = *(_DWORD *)(v5 + 18);
  if ( v4 >= 0x14 && *a3 == 2 )
  {
    a3[4] = v6;
  }
  else
  {
    *a3 = 1;
  }
  a3[3] = *(_DWORD *)(v5 + 24);
  v7 = **(_QWORD **)(a1 - 16);
  if ( !v7 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 3238002694LL;
    }
    v11 = 34;
LABEL_23:
    WPP_SF_(v10->Logger, v11, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
    return 3238002694LL;
  }
  if ( (*(_BYTE *)(v7 + 4596) & 2) == 0
    || (unsigned __int16)v6 >= *(_WORD *)(v7 + 4598)
    || (v8 = *(unsigned __int8 *)(BYTE2(v6) + ((unsigned __int16)v6 << 6) + *(_QWORD *)(v7 + 4616)),
        a3[2] = v8,
        v8 == 255) )
  {
    a3[2] = 0;
  }
  return 0LL;
}
