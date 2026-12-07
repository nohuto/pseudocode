/*
 * XREFs of ?CreateDesktopWindowForLogonDesktop@CDesktopManager@@CAH_K@Z
 * Callers:
 *     ?CreateOrDestroyDesktopWindowReplacementForDesktops@CWindowList@@QEAAX_N@Z
 *     ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 *     ?ShowDesktopWindowReplacement@CDesktopManager@@QEAAX_N_K@Z
 * Callees:
 *     ?AddDrawSolidBackgroundInstructions@CDesktopWindowReplacement@@QEAAJK@Z
 *     ?GetAccentBackground@CAccent@@SAJPEAK@Z
 *     ?GetDesktopReplacementVisualForDesktop@CWindowList@@QEAAPEAVCDesktopWindowReplacement@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopManager::CreateDesktopWindowForLogonDesktop(__int64 a1)
{
  struct CDesktopWindowReplacement *DesktopReplacementVisualForDesktop; // rdi
  unsigned int v3; // ebx
  struct CRenderDataVisual *RootVisualForDesktop; // rax
  int v6; // [rsp+20h] [rbp-18h]
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  DesktopReplacementVisualForDesktop = CWindowList::GetDesktopReplacementVisualForDesktop(
                                         *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                                         a1);
  if ( !*((_DWORD *)DesktopReplacementVisualForDesktop + 70) )
  {
    v3 = 0;
    v7 = 0;
    if ( !CDesktopManager::IsLogonDesktop(a1) )
    {
      CAccent::GetAccentBackground(&v7);
      v3 = v7;
    }
    if ( (int)CDesktopWindowReplacement::AddDrawSolidBackgroundInstructions(DesktopReplacementVisualForDesktop, v3) >= 0 )
    {
      RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
                               a1);
      VisualCollection::InsertRelative(
        (VisualCollection *)(*((_QWORD *)RootVisualForDesktop + 3) + 32LL),
        (unsigned __int64)DesktopReplacementVisualForDesktop,
        RootVisualForDesktop,
        0,
        v6);
      (*(void (__fastcall **)(struct CDesktopWindowReplacement *))(*(_QWORD *)DesktopReplacementVisualForDesktop + 64LL))(DesktopReplacementVisualForDesktop);
    }
  }
  return 1LL;
}
