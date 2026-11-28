/*
 * XREFs of ??1?$unique_ptr@V?$StateEnumerator@VRegValueItemFetcher@@@@U?$default_delete@V?$StateEnumerator@VRegValueItemFetcher@@@@@wistd@@@wistd@@QEAA@XZ @ 0x18014E1E0
 * Callers:
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180016B10 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 *     ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180018090 (-EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall wistd::unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>::~unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>(
        __int64 *a1)
{
  __int64 v1; // rbx
  BOOLEAN result; // al

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v1 + 48));
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v1);
  }
  return result;
}
