/*
 * XREFs of ?UpdateLivePreviewAnimation@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?GetCurrentOpacity@CLivePreviewTimeline@@QEAANXZ
 *     ?LivePreviewAnimation_Flipped@CTopLevelWindow@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetLivePreviewAlpha@CTopLevelWindow@@QEAAJN@Z
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 */

__int64 __fastcall CTopLevelWindow::UpdateLivePreviewAnimation(CLivePreviewTimeline **this)
{
  unsigned int v2; // ebx
  int v3; // r9d
  double CurrentOpacity; // xmm0_8
  int v5; // eax
  int v6; // eax
  unsigned int v8; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 64) == 1 || *((_DWORD *)this + 64) == 2 )
  {
    v6 = CTopLevelWindow::LivePreviewAnimation_Flipped((CTopLevelWindow *)this);
    v2 = v6;
    if ( v6 < 0 )
    {
      v3 = v6;
      v8 = 4529;
      goto LABEL_12;
    }
  }
  else
  {
    if ( (unsigned int)(*((_DWORD *)this + 64) - 3) >= 2 )
    {
      v2 = -2147467259;
      v8 = 4538;
LABEL_5:
      v3 = v2;
LABEL_12:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, v8);
      return v2;
    }
    CurrentOpacity = CLivePreviewTimeline::GetCurrentOpacity(this[90]);
    v5 = CTopLevelWindow::SetLivePreviewAlpha(this, CurrentOpacity * *((double *)this + 24));
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x1181u);
      v8 = 4534;
      goto LABEL_5;
    }
    if ( *((_BYTE *)this[90] + 72) )
    {
      CTopLevelWindow::StopLivePreviewAnimation((CTopLevelWindow *)this);
    }
  }
  return v2;
}
