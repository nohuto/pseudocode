/*
 * XREFs of IPsecDoesIPsecInterfereWithL4Xsum
 * Callers:
 *     IppPreparePacketChecksum
 * Callees:
 *     IpSecGetSecurityContext
 *     IPsecIsChecksumOffloadCoexistenceSupported
 *     WPP_SF_d
 *     WPP_SF_q
 */

char __fastcall IPsecDoesIPsecInterfereWithL4Xsum(__int64 a1, __int64 *a2, unsigned __int16 a3)
{
  char v5; // bl
  __int64 SecurityContext; // rax
  __int64 v7; // r8

  v5 = 1;
  if ( IPsecIsChecksumOffloadCoexistenceSupported(a2, a3) )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    if ( SecurityContext )
    {
      v7 = *(_QWORD *)(SecurityContext + 88);
      if ( v7 )
      {
        if ( (*(_DWORD *)(v7 + 504) & 0x100) == 0 )
        {
          if ( *(_QWORD *)(a1 + 152) )
          {
            return 0;
          }
          else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && WPP_GLOBAL_Control->Level >= 5u
                 && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
              0xDu,
              (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids,
              *(_DWORD *)(v7 + 216));
          }
        }
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 5u
         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_4b38c42bbcd336c0b1d542037e99792b_Traceguids, *a2);
  }
  return v5;
}
