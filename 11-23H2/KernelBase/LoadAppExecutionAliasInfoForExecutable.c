/*
 * XREFs of LoadAppExecutionAliasInfoForExecutable @ 0x1800051B0
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     IsGetAppExecutionAliasPathPresent @ 0x1800B5A58 (IsGetAppExecutionAliasPathPresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x1800B5AAC (IsLoadAppExecutionAliasInfoExPresent.c)
 */

__int64 __fastcall LoadAppExecutionAliasInfoForExecutable(__int64 a1, __int64 a2, void *a3, __int64 a4)
{
  void *v4; // rdi
  signed int AppExecutionAliasInfo; // ebx
  PVOID Heap; // rax
  _DWORD v12[10]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  v12[0] = 0;
  if ( !(unsigned __int8)IsGetAppExecutionAliasPathPresent() || !(unsigned __int8)IsLoadAppExecutionAliasInfoExPresent() )
    return 3221225474LL;
  LOWORD(AppExecutionAliasInfo) = GetAppExecutionAliasPath(a1, a2, 0LL, v12);
  if ( (_WORD)AppExecutionAliasInfo == 122 )
  {
    Heap = RtlAllocateHeap(a3, 0, 2LL * v12[0]);
    v4 = Heap;
    if ( Heap )
      LOWORD(AppExecutionAliasInfo) = GetAppExecutionAliasPath(a1, a2, Heap, v12);
  }
  AppExecutionAliasInfo = (unsigned __int16)AppExecutionAliasInfo;
  if ( (_WORD)AppExecutionAliasInfo )
    AppExecutionAliasInfo = (unsigned __int16)AppExecutionAliasInfo | 0xC0070000;
  if ( AppExecutionAliasInfo >= 0 )
    AppExecutionAliasInfo = LoadAppExecutionAliasInfoEx(v4, a2, a4);
  if ( v4 )
    RtlFreeHeap(a3, 0, v4);
  return (unsigned int)AppExecutionAliasInfo;
}
