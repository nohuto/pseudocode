/*
 * XREFs of ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18055DB00
 * Callers:
 *     ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x18055B6A4 (-PositionItems@CItemPositioning@@QEAAXXZ.c)
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x18055DB98 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CItemPositioning::_PositionItems(CItemPositioning *this, struct tagPOINT *a2)
{
  unsigned int v4; // edx

  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, struct tagPOINT *, int))(**(_QWORD **)this + 128LL))(
    *(_QWORD *)this,
    1LL,
    *((_QWORD *)this + 1),
    a2,
    536870941);
  v4 = *((_DWORD *)this + 6);
  if ( v4 > 1 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int64, int))(**(_QWORD **)this + 128LL))(
      *(_QWORD *)this,
      v4 - 1,
      *((_QWORD *)this + 1) + 8LL,
      (unsigned __int64)&a2[1] & -(__int64)(a2 != 0LL),
      536870913);
}
