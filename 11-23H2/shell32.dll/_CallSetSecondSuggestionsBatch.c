/*
 * XREFs of ?_CallSetSecondSuggestionsBatch@@YAXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall _CallSetSecondSuggestionsBatch(struct ISearchTypeAheadEventsSink *a1, struct IObjectCollection *a2)
{
  (*(void (__fastcall **)(struct ISearchTypeAheadEventsSink *, struct IObjectCollection *))(*(_QWORD *)a1 + 32LL))(
    a1,
    a2);
}
