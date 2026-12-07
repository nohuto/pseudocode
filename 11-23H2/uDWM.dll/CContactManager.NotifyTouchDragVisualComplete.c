/*
 * XREFs of ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 * Callers:
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::NotifyTouchDragVisualComplete(
        CContactManager *this,
        const struct CTouchDragVisual *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdx
  const struct CTouchDragVisual **v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  CTouchVisual **v10; // rdx
  __int64 v11; // rbp
  int Touch; // eax
  CContactManager *v13; // rcx
  __int64 v14; // rax
  int v15; // r9d
  _RTL_CRITICAL_SECTION *v17; // [rsp+40h] [rbp+8h] BYREF

  v17 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v5 = 0LL;
  if ( *((_DWORD *)this + 20) )
  {
    v6 = *((_QWORD *)this + 7);
    v7 = (const struct CTouchDragVisual **)(v6 + 80);
    while ( *v7 != a2 )
    {
      v5 = (unsigned int)(v5 + 1);
      v7 += 13;
      if ( (unsigned int)v5 >= *((_DWORD *)this + 20) )
      {
        goto LABEL_18;
      }
    }
    if ( (int)v5 >= 0 )
    {
      v8 = 104 * v5;
      *(_BYTE *)(v8 + v6 + 96) = 1;
      *(_QWORD *)(*((_QWORD *)this + 7) + v8 + 16) = *(_QWORD *)(*((_QWORD *)this + 7) + 104 * v5 + 8);
      v9 = *((_QWORD *)this + 7);
      if ( !*(_QWORD *)(v9 + v8 + 88)
        && !*(_QWORD *)(v9 + v8 + 64)
        && (*((_BYTE *)this + 324) || *(_DWORD *)(v9 + v8 + 40)) )
      {
        v10 = (CTouchVisual **)(v8 + v9 + 48);
        if ( !*v10 )
        {
          v11 = *((_QWORD *)a2 + 37);
          Touch = CreateTouchVisual<CDirectTouchVisual>(v11, v10);
          v4 = Touch;
          if ( Touch < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, Touch, 0x428u);
            goto LABEL_18;
          }
          CContactManager::AddToTouchNode(v13, v11, *(struct CVisual **)(*((_QWORD *)this + 7) + v8 + 48));
        }
        v14 = *((_QWORD *)this + 7);
        v15 = -5;
        if ( !*((_BYTE *)this + 324) )
        {
          v15 = *(_DWORD *)(v14 + v8 + 40);
        }
        CDirectTouchVisual::StartDown(
          *(_QWORD *)(v14 + v8 + 48),
          (const struct tagPOINT *)(v8 + v14 + 8),
          (const struct tagRECT *)(v8 + v14 + 24),
          v15);
      }
    }
  }
LABEL_18:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v17);
  return v4;
}
