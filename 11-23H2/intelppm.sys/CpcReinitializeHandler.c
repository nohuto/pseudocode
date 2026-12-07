/*
 * XREFs of CpcReinitializeHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WriteGenAddrMaybeHiddenEx
 */

void __fastcall CpcReinitializeHandler(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 124) )
  {
    WriteGenAddrMaybeHiddenEx(*(_QWORD *)a1, (char *)(*(_QWORD *)(a1 + 144) + 344LL), 1uLL);
  }
  if ( *(_BYTE *)(a1 + 136) )
  {
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 80LL) )
    {
      ((void (*)(void))qword_1C001F258)();
      ((void (*)(void))qword_1C001F268)();
    }
  }
}
