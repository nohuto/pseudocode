/*
 * XREFs of RaUnitUnresponsiveAttributeMgmt
 * Callers:
 *     RaUnitAttributeManagement
 * Callees:
 *     RaUnitClearUnresponsiveAttribute
 *     RaUnitSetUnresponsiveAttribute
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitUnresponsiveAttributeMgmt(__int64 a1, int a2)
{
  unsigned int v2; // r8d
  _BYTE *v3; // rax
  char v4; // al
  WPP_TRACE_CONTROL_BLOCK *v5; // r10
  unsigned __int16 v6; // dx

  v2 = -1073741811;
  if ( *(_DWORD *)(a1 + 972) || *(_DWORD *)(a1 + 980) || *(_DWORD *)(a1 + 976) || (*(_BYTE *)(a1 + 450) & 1) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1073741637;
    }
    v6 = 50;
    goto LABEL_21;
  }
  v3 = *(_BYTE **)(a1 + 104);
  if ( v3 )
  {
    v4 = *v3 & 0x1F;
    if ( v4 )
    {
      if ( v4 != 20 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          return (unsigned int)-1073741637;
        }
        v6 = 51;
LABEL_21:
        WPP_SF_q(v5->Logger, v6, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1);
        return (unsigned int)-1073741637;
      }
    }
  }
  if ( a2 == 1 )
  {
    return (unsigned int)RaUnitSetUnresponsiveAttribute(a1);
  }
  else
  {
    if ( a2 )
    {
      return v2;
    }
    return (unsigned int)RaUnitClearUnresponsiveAttribute(a1);
  }
}
