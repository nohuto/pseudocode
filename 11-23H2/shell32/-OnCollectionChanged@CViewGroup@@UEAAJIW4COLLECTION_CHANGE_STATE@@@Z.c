/*
 * XREFs of ?OnCollectionChanged@CViewGroup@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180560FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CViewGroup::OnCollectionChanged(__int64 a1, int a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 48) = a2;
  if ( !*(_DWORD *)(v2 + 1072) && PostMessageW(*(HWND *)(v2 + 848), 0x4AAu, 0LL, 0LL) )
    *(_DWORD *)(v2 + 1072) = 1;
  return 0LL;
}
