/*
 * XREFs of ??4BrailleSettingNotificationItem@Accessibility@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x18002E9C4
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180043BD0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::BrailleSettingNotificationItem::operator=(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // r14
  __int64 v3; // rbx
  unsigned __int64 v6; // rdx

  v2 = a2 + 2;
  v3 = a1 + 8;
  *(_DWORD *)a1 = *a2;
  if ( (_DWORD *)(a1 + 8) != a2 + 2 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 >= 8 )
      std::_Deallocate<16,0>(*(char **)v3, 2 * v6 + 2);
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_WORD *)v3 = 0;
    *(_QWORD *)(v3 + 24) = 7LL;
    *(_OWORD *)v3 = *(_OWORD *)v2;
    *(_OWORD *)(v3 + 16) = *((_OWORD *)v2 + 1);
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 7LL;
    *(_WORD *)v2 = 0;
  }
  *(_DWORD *)(a1 + 40) = a2[10];
  return a1;
}
