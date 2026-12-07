/*
 * XREFs of ?Initialize@CFlickVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCFlickVisual@@@@YAJ_KPEAPEAVCFlickVisual@@@Z
 * Callees:
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?Initialize@CVisual@@MEAAJXZ
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CFlickVisual::Initialize(struct CImage **this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v4; // eax
  int inserted; // eax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  v2 = CVisual::Initialize((CVisual *)this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = CImage::Create(this + 42);
    v3 = v4;
    if ( v4 >= 0 )
    {
      inserted = VisualCollection::InsertRelative(
                   (VisualCollection *)(this + 4),
                   (unsigned __int64)this[42],
                   0LL,
                   0,
                   v7);
      v3 = inserted;
      if ( inserted >= 0 )
      {
        this[45] = 0LL;
        this[41] = 0LL;
        *((_DWORD *)this + 89) = 1061158912;
        *((_DWORD *)this + 88) = 20;
        *((_BYTE *)this + 288) = 0;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x27u);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x26u);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x23u);
  }
  return v3;
}
