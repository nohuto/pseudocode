/*
 * XREFs of ?_EnsureResources@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?Initialize@CLivePreview@@MEAAJXZ
 * Callees:
 *     ??$CreateProxy@VCDoubleResourceProxy@@@CCompositor@@IEAAJPEAPEAVCDoubleResourceProxy@@@Z
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CVisual@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CLivePreview::_EnsureResources(CBaseObject **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax

  v2 = CCompositor::CreateProxy<CDoubleResourceProxy>(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
         this + 56);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x605u);
  }
  else
  {
    v4 = CCompositor::CreateProxy<CDoubleResourceProxy>(
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
           this + 57);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x606u);
    }
    else
    {
      v5 = CVisual::Create(this + 58);
      v3 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x608u);
      }
      else
      {
        v6 = CVisual::Create(this + 59);
        v3 = v6;
        if ( v6 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x609u);
        }
        else
        {
          v7 = CVisual::Create(this + 60);
          v3 = v7;
          if ( v7 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x60Au);
          }
          else
          {
            v8 = CRenderDataVisual::Create(this + 61);
            v3 = v8;
            if ( v8 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x60Bu);
            }
          }
        }
      }
    }
  }
  return v3;
}
