/*
 * XREFs of ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x180335EAC
 * Callers:
 *     ?RunPendingGPOs@@YAXXZ @ 0x1800E0170 (-RunPendingGPOs@@YAXXZ.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180695268 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall RemovePathFromCommand(const unsigned __int16 *a1)
{
  const unsigned __int16 *v1; // rbx
  wchar_t *v2; // rax

  v1 = a1;
  v2 = wcsrchr(a1, 0x5Cu);
  if ( v2 )
    return v2 + 1;
  return v1;
}
