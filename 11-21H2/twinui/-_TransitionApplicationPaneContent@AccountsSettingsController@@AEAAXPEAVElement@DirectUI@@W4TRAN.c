/*
 * XREFs of ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x180372714
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803721B0 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x180167ED8 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x18036C69C (--1CEntranceAnimationScheduler@@QEAA@XZ.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18036CA30 (-AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x18036CAE8 (-Animate@CEntranceAnimationScheduler@@QEAAJXZ.c)
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z @ 0x18036CE78 (-Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z.c)
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x18036E848 (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 */

void __fastcall AccountsSettingsController::_TransitionApplicationPaneContent(
        __int64 a1,
        struct DirectUI::Element *a2,
        int a3)
{
  struct DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx
  LONG v8; // eax
  void *v9; // rdx
  DirectUI::Element *v10; // [rsp+20h] [rbp-60h]
  DirectUI::Element *v11; // [rsp+20h] [rbp-60h]
  unsigned int v12; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v13[4]; // [rsp+30h] [rbp-50h] BYREF
  int v14; // [rsp+34h] [rbp-4Ch]
  int v15; // [rsp+38h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-40h]
  struct tagPOINT v17; // [rsp+90h] [rbp+10h] BYREF

  v5 = *(struct DirectUI::Element **)(a1 + 72);
  if ( a2 != v5 )
  {
    if ( a3 == 1 )
    {
      SettingsController::s_DoContentTransition(v5, a2);
    }
    else if ( a3 )
    {
      if ( a3 == 2 )
      {
        v7 = *(DirectUI::Element **)(a1 + 112);
        v12 = 0;
        v11 = v7;
        DirectUI::Element::StartDefer(v7, &v12);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 72), -3);
        DirectUI::Element::SetLayoutPos(a2, 4);
        DirectUI::Element::SetVisible(a2, 0);
        if ( v12 )
          DirectUI::Element::EndDefer(v11, v12);
        v16 = 0LL;
        v14 = 0;
        v15 = 0;
        v13[0] = 0;
        v8 = DirectUI::RelPixToPixel((DirectUI *)0x32);
        v17.y = 0;
        v17.x = v8;
        if ( (int)CEntranceAnimationScheduler::Initialize((CEntranceAnimationScheduler *)v13, &v17) < 0
          || (int)CEntranceAnimationScheduler::AddElement((CEntranceAnimationScheduler *)v13, a2) < 0 )
        {
          DirectUI::Element::SetVisible(a2, 1);
        }
        else
        {
          CEntranceAnimationScheduler::Animate((CEntranceAnimationScheduler *)v13);
        }
        CEntranceAnimationScheduler::~CEntranceAnimationScheduler((CEntranceAnimationScheduler *)v13, v9);
      }
    }
    else
    {
      v6 = *(DirectUI::Element **)(a1 + 112);
      v12 = 0;
      v10 = v6;
      DirectUI::Element::StartDefer(v6, &v12);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 72), -3);
      DirectUI::Element::SetLayoutPos(a2, 4);
      if ( v12 )
        DirectUI::Element::EndDefer(v10, v12);
    }
    *(_QWORD *)(a1 + 72) = a2;
  }
}
