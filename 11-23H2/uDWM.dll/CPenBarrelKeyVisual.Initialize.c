/*
 * XREFs of ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCPenBarrelKeyVisual@@@@YAJ_KPEAPEAVCPenBarrelKeyVisual@@@Z
 * Callees:
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?Initialize@CVisual@@MEAAJXZ
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSize@CVisual@@UEAAJPEBUtagSIZE@@@Z
 */

__int64 __fastcall CPenBarrelKeyVisual::Initialize(CPenBarrelKeyVisual *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *Theme; // rax
  int BitmapFromAtlas; // eax
  unsigned __int64 *v6; // rsi
  CDesktopManager *v7; // rax
  int v8; // eax
  int inserted; // eax
  unsigned int v11; // [rsp+20h] [rbp-18h]

  v2 = CVisual::Initialize(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    Theme = (void *)CDesktopManager::GetTheme(2);
    BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(Theme, 1, 0LL, (struct CBitmapSource **)this + 40);
    v3 = BitmapFromAtlas;
    if ( BitmapFromAtlas >= 0 )
    {
      v6 = (unsigned __int64 *)((char *)this + 328);
      v7 = CDesktopManager::s_pDesktopManagerInstance;
      *((_QWORD *)this + 42) = *(_QWORD *)(*((_QWORD *)this + 40) + 24LL);
      *((_DWORD *)this + 86) = (int)(*((double *)v7 + 53) * 20.0);
      v8 = CImage::Create((struct CImage **)this + 41);
      v3 = v8;
      if ( v8 >= 0 )
      {
        inserted = VisualCollection::InsertRelative((CPenBarrelKeyVisual *)((char *)this + 32), *v6, 0LL, 0, v11);
        v3 = inserted;
        if ( inserted >= 0 )
        {
          CVisual::SetSize((CVisual *)*v6, (const struct tagSIZE *)this + 42);
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x3Au);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x39u);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapFromAtlas, 0x33u);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x30u);
  }
  return v3;
}
