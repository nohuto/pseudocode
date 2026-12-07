/*
 * XREFs of ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 * Callers:
 *     ?AlphaChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 */

__int64 __fastcall CWindowIconic::OnColorizationUpdated(CWindowIconic *this, char a2)
{
  unsigned int v4; // ebx
  CVisual *v5; // rcx
  int v6; // eax
  int v7; // eax

  v4 = 0;
  *(_BYTE *)(*((_QWORD *)this + 10) + 673LL) ^= (*(_BYTE *)(*((_QWORD *)this + 10) + 673LL) ^ *(_BYTE *)(*((_QWORD *)this + 9) + 673LL)) & 0x40;
  v5 = (CVisual *)*((_QWORD *)this + 11);
  v6 = *((_DWORD *)v5 + 22);
  if ( (v6 & 0x100000) == 0 )
  {
    *((_DWORD *)v5 + 22) = v6 | 0x100000;
    CVisual::PropagateDirtyChildren(v5);
  }
  if ( a2 )
  {
    v7 = CVisual::RenderRecursive(*((CVisual **)this + 11));
    v4 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x204u);
    }
  }
  return v4;
}
