/*
 * XREFs of KeInvalidAccessAllowed
 * Callers:
 *     MiAllowGuardFault
 *     MiCheckSystemPageTables
 *     MiRaisedIrqlFault
 *     MiResolveMappedFileFault
 *     MiResolveProtoPteFault
 *     MiSystemFault
 *     MiValidFault
 *     MmAccessFault
 * Callees:
 *     KiIsTraceMemoryAccess
 *     KiRspInIstStack
 */

char __fastcall KeInvalidAccessAllowed(__int64 a1, char a2)
{
  bool IsTraceMemoryAccess; // r11
  __int16 v5; // ax
  void *v6; // rdi
  unsigned __int64 v8; // rdx

  IsTraceMemoryAccess = 0;
  if ( !a1 )
  {
    return 0;
  }
  v5 = *(_WORD *)(a1 + 368);
  if ( v5 == 16 )
  {
    if ( (*(_DWORD *)(a1 + 376) & 0x200) != 0
      || !(unsigned int)KiRspInIstStack(3u, *(_QWORD *)(a1 + 384)) && !(unsigned int)KiRspInIstStack(2u, v8) )
    {
      v6 = &ExpInterlockedPopEntrySListFault;
      IsTraceMemoryAccess = KiIsTraceMemoryAccess(*(_QWORD *)(a1 + 360));
      goto LABEL_5;
    }
    return 0;
  }
  if ( v5 != 51 )
  {
    return 0;
  }
  v6 = (void *)qword_140D1F370;
LABEL_5:
  if ( (a2 & 1) == 0 && *(void **)(a1 + 360) == v6 )
  {
    return 1;
  }
  return IsTraceMemoryAccess;
}
