/*
 * XREFs of KeUninitThread
 * Callers:
 *     KiFreeProcessorStateInitializationParameters
 *     PspInsertThread
 * Callees:
 *     MmDeleteKernelShadowStack
 *     MmDeleteKernelStackEx
 */

void __fastcall KeUninitThread(__int64 a1)
{
  MmDeleteKernelStackEx(*(_QWORD *)(a1 + 56), 2, (struct _KTHREAD *)a1);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) != 0 )
  {
    MmDeleteKernelStackEx(*(_QWORD *)(a1 + 96) + (unsigned int)KeDecoupledStateSaveAreaLength, 8, (struct _KTHREAD *)a1);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 1032) )
  {
    MmDeleteKernelShadowStack(*(_QWORD *)(a1 + 1048), *(_DWORD *)(a1 + 1056) & 7, 0);
    *(_QWORD *)(a1 + 1032) = 0LL;
  }
}
