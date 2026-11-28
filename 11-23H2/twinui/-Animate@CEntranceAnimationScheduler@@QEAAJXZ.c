/*
 * XREFs of ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x180367898
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x180369440 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x18036D530 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@UtagPOINT@@$0A@@2@PEAK@Z @ 0x1803682FC (-TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PE.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::Animate(CEntranceAnimationScheduler *this)
{
  __int64 v1; // rdi
  char *v2; // rbx
  int v3; // esi
  __int64 v4; // rbp
  _DWORD *v5; // r14
  char *v6; // rcx

  v1 = 0LL;
  if ( *(_BYTE *)this )
  {
    v2 = (char *)this + 24;
    v3 = 0;
    v4 = *((_DWORD *)this + 6) & 0xFFFFFFF;
    if ( (*((_DWORD *)this + 6) & 0xFFFFFFF) != 0 )
    {
      v5 = (_DWORD *)((char *)this + 48);
      v3 = DirectUI::DuiPVLTrigger::TriggerEntrance((char *)this + 16, (char *)this + 24, (char *)this + 48);
      if ( v3 < 0 )
      {
        do
        {
          if ( (*(_DWORD *)v2 & 0x10000000) != 0 )
            v6 = (char *)*((_QWORD *)v2 + 1);
          else
            v6 = v2 + 8;
          DirectUI::Element::SetVisible(*(DirectUI::Element **)&v6[v1], 1);
          v1 += 8LL;
          --v4;
        }
        while ( v4 );
      }
      *(_DWORD *)v2 &= 0xF0000000;
      *v5 &= 0xF0000000;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
