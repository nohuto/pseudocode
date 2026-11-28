/*
 * XREFs of ShellExecuteRegApp @ 0x180694AA8
 * Callers:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x180084D94 (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 * Callees:
 *     ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180694514 (-_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180694828 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall ShellExecuteRegApp(unsigned __int16 *a1, char a2, void *a3)
{
  __int64 result; // rax

  if ( !a1 || !*a1 )
    return 2147500037LL;
  if ( (a2 & 0x20) == 0 )
    return _ShellExecuteRegAppWorker(a1, a2, a3);
  result = _ShellExecuteRegAppWithJobObject(a1, a2);
  if ( (int)result < 0 )
    return _ShellExecuteRegAppWorker(a1, a2, a3);
  return result;
}
