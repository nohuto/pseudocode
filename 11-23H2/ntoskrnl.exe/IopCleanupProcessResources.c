/*
 * XREFs of IopCleanupProcessResources
 * Callers:
 *     IopCloseFile
 * Callees:
 *     IopCancelIrpsInFileObjectList
 *     IopCleanupFileObjectIosbRange
 */

void __fastcall IopCleanupProcessResources(__int64 a1, __int64 a2, __int64 a3)
{
  IopCancelIrpsInFileObjectList(a1, a2, 0LL, 0LL, 1, 1);
  while ( a3 )
  {
    if ( *(_QWORD *)(a3 + 32) == a2 )
    {
      IopCleanupFileObjectIosbRange(a3);
    }
    a3 = *(_QWORD *)(a3 + 40);
  }
}
