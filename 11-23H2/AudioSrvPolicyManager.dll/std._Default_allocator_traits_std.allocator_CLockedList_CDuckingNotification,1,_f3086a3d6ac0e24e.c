/*
 * XREFs of ??$construct@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@AEAVCDuckingNotification@@H@?$_Default_allocator_traits@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@SAXAEAV?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@1@QEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@AEAVCDuckingNotification@@$$QEAH@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAVCDuckingNotification@@H@?$vector@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@QEAAPEAULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@QEAU23@AEAVCDuckingNotification@@$$QEAH@Z
 *     ??$emplace_back@AEAVCDuckingNotification@@H@?$vector@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@VCDuckingNotification@@$00$0A@@@@std@@@std@@QEAA?A_TAEAVCDuckingNotification@@$$QEAH@Z
 * Callees:
 *     ??0CDuckingNotification@@QEAA@AEBV0@@Z
 *     ??1CDuckingNotification@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Default_allocator_traits<std::allocator<CLockedList<CDuckingNotification,1,0>::LockedListEntry>>::construct<CLockedList<CDuckingNotification,1,0>::LockedListEntry,CDuckingNotification &,int>(
        __int64 a1,
        CDuckingNotification *a2,
        const struct CDuckingNotification *a3,
        int *a4)
{
  int v5; // edi
  volatile int *v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  const struct CDuckingNotification *v8; // [rsp+70h] [rbp+8h]

  v5 = *a4;
  v8 = CDuckingNotification::CDuckingNotification((CDuckingNotification *)&v7, a3);
  CDuckingNotification::CDuckingNotification(a2, v8);
  *((_DWORD *)a2 + 14) = v5;
  CDuckingNotification::~CDuckingNotification(v8, v6);
}
