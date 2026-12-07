/*
 * XREFs of ?StartPenBarrelVisual@CContactManager@@AEAAJPEAUCPenContact@@_K@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?ProcessPenContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??$CreateTouchVisual@VCPenBarrelKeyVisual@@@@YAJ_KPEAPEAVCPenBarrelKeyVisual@@@Z
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 *     ?UpdateBarrelAlpha@CPenBarrelKeyVisual@@IEAAJXZ
 */

__int64 __fastcall CContactManager::StartPenBarrelVisual(CContactManager *this, struct CPenContact *a2, __int64 a3)
{
  unsigned int v3; // esi
  CPenBarrelKeyVisual **v4; // rbx
  int Touch; // eax
  CPenBarrelKeyVisual *v8; // rcx
  char v9; // al

  v3 = 0;
  v4 = (CPenBarrelKeyVisual **)((char *)a2 + 8);
  if ( *((_QWORD *)a2 + 1) )
  {
LABEL_7:
    CPenBarrelKeyVisual::Start(*v4, (const struct tagPOINT *)((char *)a2 + 28), *((_DWORD *)a2 + 1), *(_DWORD *)a2);
    return v3;
  }
  Touch = CreateTouchVisual<CPenBarrelKeyVisual>(a3, (CTouchVisual **)a2 + 1);
  v3 = Touch;
  if ( Touch >= 0 )
  {
    v8 = *v4;
    v9 = (*((_DWORD *)a2 + 6) & 0x10) != 0;
    if ( *((_BYTE *)*v4 + 348) != v9 )
    {
      *((_BYTE *)v8 + 348) = v9;
      CPenBarrelKeyVisual::UpdateBarrelAlpha((CVisual **)v8);
    }
    CContactManager::AddToTouchNode(v8, a3, *v4);
    goto LABEL_7;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Touch, 0x7CCu);
  return v3;
}
