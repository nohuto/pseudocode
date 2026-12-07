/*
 * XREFs of ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?OnAccentPolicyUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowCloakChange@CWindowPropertyTracker@@QEAAJPEBVCStoryboard@@PEBVCWindowData@@_N2@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?Create@CAccent@@SAJPEAPEAV1@@Z
 *     ?EnableTreatment@CWindowBackgroundTreatmentVisual@@QEAAXXZ
 *     ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@W4ACCENT_STATE@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 *     ?UnregisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopLevelWindow::UpdateAccent(CWindowBackgroundTreatmentVisual **this, char a2)
{
  unsigned int v2; // ebx
  struct CWindowData *v5; // rdx
  int v6; // eax
  bool v7; // al
  unsigned __int64 *v8; // rsi
  int v10; // eax
  int inserted; // eax
  CWindowBackgroundTreatmentVisual *v12; // rax
  unsigned int *v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  int updated; // eax
  int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( (unsigned int)(*((_DWORD *)this[94] + 42) - 3) <= 2 )
  {
    CWindowBackgroundTreatmentVisual::EnableTreatment(this[33]);
  }
  v5 = this[94];
  v6 = *((_DWORD *)v5 + 42);
  v7 = v6 && (unsigned int)(v6 - 5) > 1;
  v8 = (unsigned __int64 *)(this + 37);
  if ( v7 )
  {
    if ( !*v8 )
    {
      v10 = CAccent::Create(this + 37);
      v2 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0xE46u);
        return v2;
      }
      *(_BYTE *)(*v8 + 600) = (*((_DWORD *)this[94] + 30) & 0x400000) != 0;
      inserted = VisualCollection::InsertRelative(
                   (CWindowBackgroundTreatmentVisual *)((char *)this[36] + 32),
                   *v8,
                   this[40],
                   1u,
                   v18);
      v2 = inserted;
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0xE51u);
        return v2;
      }
    }
    v12 = this[94];
    if ( !*((_DWORD *)v12 + 44) && (*((_BYTE *)v12 + 172) & 2) == 0 && *((_DWORD *)v12 + 42) == 2 )
    {
      *((_DWORD *)this[94] + 44) = CTopLevelWindow::GetTransparentGradientColorForAccent((CTopLevelWindow *)this);
    }
    v13 = (unsigned int *)this[94];
    if ( v13[42] == 3 || v13[42] - 4 < 2 )
    {
      CWindowList::RegisterAccentState(
        *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
        (struct CWindowData *)v13,
        v13[42]);
    }
    else
    {
      CWindowList::UnregisterAccentState(
        *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54),
        (struct CWindowData *)v13);
    }
    v14 = *v8;
    if ( a2 != *(_BYTE *)(*v8 + 381) )
    {
      v15 = *(_DWORD *)(v14 + 288) - 3;
      *(_BYTE *)(v14 + 381) = a2;
      if ( v15 <= 1 )
      {
        if ( a2 )
        {
          (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, 4096LL);
        }
      }
    }
    updated = CAccent::UpdateAccentPolicy(
                (CAccent *)*v8,
                (const struct tagRECT *)this[94] + 3,
                (__m128i *)((char *)this[94] + 168),
                *((struct CBaseGeometryProxy **)this[94] + 53));
    v2 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xE6Cu);
    }
  }
  else if ( *v8 )
  {
    CWindowList::UnregisterAccentState(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 54), v5);
    v17 = VisualCollection::Remove((CWindowBackgroundTreatmentVisual *)((char *)this[36] + 32), (struct CVisual *)*v8);
    v2 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0xE75u);
    }
    else if ( *v8 )
    {
      CBaseObject::Release((CBaseObject *)*v8);
      *v8 = 0LL;
    }
  }
  return v2;
}
