/*
 * XREFs of ?_HideExistingVisuals@CLivePreview@@AEAAJ_N@Z
 * Callers:
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 */

__int64 __fastcall CLivePreview::_HideExistingVisuals(CLivePreview *this, unsigned __int8 a2)
{
  unsigned int v2; // edi
  int v3; // ebp
  __int64 v4; // rbx
  __int64 v6; // rcx
  int started; // eax

  v2 = 0;
  v3 = a2;
  v4 = 0LL;
  if ( *((_DWORD *)this + 84) )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 39) + 40 * v4) + 440LL);
      if ( v6 )
      {
        started = CTopLevelWindow::StartLivePreviewAnimation(v6, (v3 ^ 1u) + 1);
        v2 = started;
        if ( started < 0 )
        {
          break;
        }
      }
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= *((_DWORD *)this + 84) )
      {
        return v2;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x43Bu);
  }
  return v2;
}
