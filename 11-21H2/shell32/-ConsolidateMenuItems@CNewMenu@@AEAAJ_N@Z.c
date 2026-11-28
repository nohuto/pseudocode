/*
 * XREFs of ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x180015F60
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180014018 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180029CA0 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ @ 0x180015ED0 (-ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180051124 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800E8C0C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_525588c7225d79da569dabba5666d4c8___ @ 0x180122330 (Windows--Internal--ComTaskPool--QueueTask__lambda_525588c7225d79da569dabba5666d4c8___.c)
 */

__int64 __fastcall CNewMenu::ConsolidateMenuItems(wil::details **this, void *a2)
{
  char v3; // si
  unsigned int v4; // ebx
  void *v5; // rdx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (char)a2;
  v4 = 0;
  wil::details::ResetEvent(this[19], a2);
  if ( !CNewMenu::ShouldUpdateExtCache((CNewMenu *)this) && !v3 )
    goto LABEL_7;
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_525588c7225d79da569dabba5666d4c8___();
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x881,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6,
      v8);
LABEL_7:
    wil::details::SetEvent(this[19], v5);
  }
  return v4;
}
