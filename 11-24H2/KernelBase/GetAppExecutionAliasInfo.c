/*
 * XREFs of GetAppExecutionAliasInfo @ 0x1801026E0
 * Callers:
 *     LoadAppExecutionAliasInfoForExecutable @ 0x180118114 (LoadAppExecutionAliasInfoForExecutable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetAppExecutionAliasInfo(__int64 a1, __int64 a2, __int64 a3, void *a4, __int64 a5)
{
  PVOID Heap; // rdi
  int AppExecutionAliasPath; // ebx
  _DWORD v12[10]; // [rsp+30h] [rbp-28h] BYREF

  v12[0] = 0;
  Heap = 0LL;
  AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPathEx(a1, a2, a3, 0LL, v12);
  if ( AppExecutionAliasPath == 122 )
  {
    Heap = RtlAllocateHeap(a4, 0, 2LL * v12[0]);
    if ( !Heap )
      return (unsigned int)-1073741801;
    AppExecutionAliasPath = (unsigned __int16)GetAppExecutionAliasPathEx(a1, a2, a3, Heap, v12);
  }
  if ( AppExecutionAliasPath )
    AppExecutionAliasPath |= 0xC0070000;
  if ( AppExecutionAliasPath >= 0 )
    AppExecutionAliasPath = LoadAppExecutionAliasInfoEx(Heap, a3, a5);
  if ( Heap )
    RtlFreeHeap(a4, 0, Heap);
  return (unsigned int)AppExecutionAliasPath;
}
