/*
 * XREFs of WPP_SF_sD @ 0x18001EC3C
 * Callers:
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x18000A870 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B920 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18001D0C8 (-UpdateVersionString@@YAXXZ.c)
 *     ?AddUserAgentString@@YAJK@Z @ 0x180020AC8 (-AddUserAgentString@@YAJK@Z.c)
 *     ?RemoveUserAgentString@@YAJK@Z @ 0x180020CA0 (-RemoveUserAgentString@@YAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sD(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_BYTE *)(a4 + v4) );
  }
  return EtwTraceMessage(a1, 43LL, a3);
}
