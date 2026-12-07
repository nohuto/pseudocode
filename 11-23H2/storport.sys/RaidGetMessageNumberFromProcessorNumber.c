/*
 * XREFs of RaidGetMessageNumberFromProcessorNumber
 * Callers:
 *     StorGetMessageInterruptIDFromProcessorIndex
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall RaidGetMessageNumberFromProcessorNumber(__int64 a1, unsigned __int16 *a2, _DWORD *a3)
{
  __int64 v3; // r9
  int v5; // ecx

  v3 = **(_QWORD **)(a1 - 16);
  if ( v3 )
  {
    if ( (*(_BYTE *)(v3 + 4596) & 2) == 0
      || *a2 >= *(_WORD *)(v3 + 4598)
      || (v5 = *(unsigned __int8 *)(*((unsigned __int8 *)a2 + 2) + ((unsigned __int64)*a2 << 6) + *(_QWORD *)(v3 + 4616)),
          *a3 = v5,
          v5 == 255) )
    {
      *a3 = 0;
    }
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
    }
    return 3238002694LL;
  }
}
