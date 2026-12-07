/*
 * XREFs of StorpGetExtendedTable
 * Callers:
 *     StorPortNotification
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 */

__int128 *__fastcall StorpGetExtendedTable(__int64 a1, __int128 **a2)
{
  __int128 *result; // rax
  _DWORD *Adapter; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (__int128 *)&retaddr;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u) && WPP_GLOBAL_Control->Level >= 2u )
    {
      result = (__int128 *)WPP_SF_(
                             WPP_GLOBAL_Control->Logger,
                             0xAu,
                             (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u) && WPP_GLOBAL_Control->Level >= 2u )
      {
        result = (__int128 *)WPP_SF_(
                               WPP_GLOBAL_Control->Logger,
                               0xBu,
                               (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u) && WPP_GLOBAL_Control->Level >= 2u )
        {
          result = (__int128 *)WPP_SF_(
                                 WPP_GLOBAL_Control->Logger,
                                 0xCu,
                                 (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          if ( _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u) && WPP_GLOBAL_Control->Level >= 2u )
          {
            result = (__int128 *)WPP_SF_(
                                   WPP_GLOBAL_Control->Logger,
                                   0xDu,
                                   (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            result = (__int128 *)WPP_SF_(
                                   WPP_GLOBAL_Control->Logger,
                                   0xEu,
                                   (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
          }
        }
      }
    }
  }
  if ( a2 )
  {
    if ( a1 && (Adapter = RaidpPortGetAdapter(a1)) != 0LL )
    {
      result = (__int128 *)(Adapter + 1126);
      *result = StorportExtensionTable;
      result[1] = xmmword_1C0093830;
      result[2] = xmmword_1C0093840;
      result[3] = xmmword_1C0093850;
      result[4] = xmmword_1C0093860;
      *((_QWORD *)result + 10) = qword_1C0093870;
    }
    else
    {
      result = &StorportExtensionTable;
    }
    *a2 = result;
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
         && WPP_GLOBAL_Control->Level >= 2u )
  {
    return (__int128 *)WPP_SF_(
                         WPP_GLOBAL_Control->Logger,
                         0xFu,
                         (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
  }
  return result;
}
