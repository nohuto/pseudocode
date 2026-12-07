/*
 * XREFs of ?HasCaptionAreaColorOverride@CTopLevelWindow@@AEBA_NXZ
 * Callers:
 *     ?CalculateBackgroundType@CTopLevelWindow@@AEBA?AW4BackgroundType@1@XZ
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 * Callees:
 *     ?LoadAccentColorSettings@CDesktopManager@@QEAA_NXZ
 *     ?TreatAsActiveWindow@CTopLevelWindow@@AEBA_NXZ
 */

char __fastcall CTopLevelWindow::HasCaptionAreaColorOverride(CTopLevelWindow *this)
{
  int v1; // edx
  char v2; // bl
  CDesktopManager *v3; // rdi
  bool active; // si

  v1 = *(_DWORD *)(*((_QWORD *)this + 94) + 192LL);
  if ( v1 == 1 )
  {
    return 0;
  }
  v2 = 0;
  if ( v1 )
  {
    return 1;
  }
  v3 = CDesktopManager::s_pDesktopManagerInstance;
  active = CTopLevelWindow::TreatAsActiveWindow(this);
  if ( !*((_BYTE *)v3 + 632) )
  {
    CDesktopManager::LoadAccentColorSettings(v3);
  }
  if ( active ? *((_BYTE *)v3 + 633) : *((_BYTE *)v3 + 634) )
  {
    return 1;
  }
  return v2;
}
