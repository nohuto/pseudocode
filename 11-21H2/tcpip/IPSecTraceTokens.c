/*
 * XREFs of IPSecTraceTokens @ 0x1C02531EC
 * Callers:
 *     IPsecCompareTokens @ 0x1C025392C (IPsecCompareTokens.c)
 * Callees:
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WPP_SF_ssi @ 0x1C0199104 (WPP_SF_ssi.c)
 */

__int64 __fastcall IPSecTraceTokens(__int64 a1)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v4; // r8
  const char *v5; // rdx
  const char *v6; // r9

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    result = WPP_SF_q(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x10u,
               (__int64)&WPP_33d971d19cac38bd063669ae6888d121_Traceguids,
               *(_QWORD *)(a1 + 24));
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 16);
      v5 = "machine";
      if ( *(_DWORD *)(v4 + 24 * i) )
        v5 = "imp";
      v6 = "MM";
      if ( *(_DWORD *)(v4 + 24 * i + 8) )
        v6 = "EM";
      result = WPP_SF_ssi(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 (_DWORD)v5,
                 v4,
                 (_DWORD)v6,
                 (__int64)v5,
                 *(_QWORD *)(v4 + 24 * i + 16));
    }
  }
  return result;
}
