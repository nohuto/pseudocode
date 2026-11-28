/*
 * XREFs of NtfsSyncPagingFileCompletionRoutine @ 0x1C003DA80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPagingFileCompletionRoutine @ 0x1C00371D0 (NtfsPagingFileCompletionRoutine.c)
 */

__int64 __fastcall NtfsSyncPagingFileCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 24);
  v8 = *(_DWORD *)(a3 + 32);
  if ( (int)IoSetGenericIrpExtension(a2, &v8, 4LL, 0LL) >= 0 )
    LOBYTE(v4) = v4 | 4;
  NtfsPagingFileCompletionRoutine(a1, a2, v4);
  KeSetEvent((PRKEVENT)a3, 1, 0);
  return 3221225494LL;
}
