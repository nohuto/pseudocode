/*
 * XREFs of ?_GetUIObjectOf@CFolderItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderItem::_GetUIObjectOf(CFolderItem *this, const struct _GUID *a2, void **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, char *, GUID *, _QWORD, void **))(**(_QWORD **)(*((_QWORD *)this + 11) + 104LL)
                                                                                             + 80LL))(
           *(_QWORD *)(*((_QWORD *)this + 11) + 104LL),
           *(_QWORD *)(*((_QWORD *)this + 11) + 144LL),
           1LL,
           (char *)this + 96,
           &GUID_000214e4_0000_0000_c000_000000000046,
           0LL,
           a3);
}
