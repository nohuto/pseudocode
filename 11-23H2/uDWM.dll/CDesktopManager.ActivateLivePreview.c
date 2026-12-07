/*
 * XREFs of ?ActivateLivePreview@CDesktopManager@@SAJPEAULivePreviewRequest@@@Z
 * Callers:
 *     ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 * Callees:
 *     ?Activate@CLivePreview@@QEAAJPEAPEAUHWND__@@IPEAU2@W4LIVEPREVIEW_TRIGGER@@IPEAUtagRECT@@@Z
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDesktopManager::ActivateLivePreview(struct LivePreviewRequest *a1)
{
  struct tagRECT *v1; // r8
  HWND *v2; // r11
  int v4; // eax
  unsigned int v5; // edi
  int v7; // eax

  v1 = 0LL;
  v2 = (HWND *)((char *)a1 + 32);
  if ( *((_DWORD *)a1 + 7) )
  {
    v1 = (struct tagRECT *)&v2[*((unsigned int *)a1 + 1)];
  }
  if ( *(_DWORD *)a1 )
  {
    v7 = CLivePreview::Activate(
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57),
           v2,
           *((_DWORD *)a1 + 1),
           *((HWND *)a1 + 1),
           *((_DWORD *)a1 + 4),
           *((_DWORD *)a1 + 5),
           v1);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xB35u);
    }
  }
  else
  {
    v4 = CLivePreview::DeActivate(
           *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
           *((_DWORD *)a1 + 6) != 0);
    v5 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xB39u);
    }
  }
  (*(void (__fastcall **)(WPF::HeapBase *, struct LivePreviewRequest *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(
    WPF::g_pProcessHeap,
    a1);
  return v5;
}
