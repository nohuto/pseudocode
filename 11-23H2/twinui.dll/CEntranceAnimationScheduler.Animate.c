/*
 * XREFs of ?Animate@CEntranceAnimationScheduler@@QEAAJXZ
 * Callers:
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 * Callees:
 *     ?TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@UtagPOINT@@$0A@@2@PEAK@Z
 */

__int64 __fastcall CEntranceAnimationScheduler::Animate(CEntranceAnimationScheduler *this)
{
  __int64 v1; // rdi
  char *v2; // rbx
  int v3; // esi
  __int64 v4; // rbp
  _DWORD *v5; // r14
  __int64 v6; // rdx
  char *v7; // rcx

  v1 = 0LL;
  if ( *(_BYTE *)this )
  {
    v2 = (char *)this + 24;
    v3 = 0;
    v4 = *((_DWORD *)this + 6) & 0xFFFFFFF;
    if ( (*((_DWORD *)this + 6) & 0xFFFFFFF) != 0 )
    {
      v5 = (_DWORD *)((char *)this + 48);
      v3 = DirectUI::DuiPVLTrigger::TriggerEntrance((void **)this + 2, (__int64)this + 24, (__int64)this + 48);
      if ( v3 < 0 )
      {
        do
        {
          if ( (*(_DWORD *)v2 & 0x10000000) != 0 )
          {
            v7 = (char *)*((_QWORD *)v2 + 1);
          }
          else
          {
            v7 = v2 + 8;
          }
          LOBYTE(v6) = 1;
          DirectUI::Element::SetVisible(*(_QWORD *)&v7[v1], v6);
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
