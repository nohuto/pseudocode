/*
 * XREFs of ?_UpdateClipping@CTransitionVisualController@@IEAAXPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?MorphForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@@Z
 *     ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 * Callees:
 *     ?_SetAnimationClipRegion@CTransitionVisualController@@IEAAJPEAVCVisual@@PEBUtagRECT@@@Z
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     __security_check_cookie
 *     McTemplateU0pddddq_EtwEventWriteTransfer
 */

void __fastcall CTransitionVisualController::_UpdateClipping(
        CTransitionVisualController *this,
        struct CAnimationComponent *a2)
{
  int v2; // ecx
  RECT rcMonitor; // xmm6
  int v5; // ecx
  __int64 v6; // rcx
  char v7; // al
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  struct tagRECT v11; // xmm0
  HMONITOR v12; // rax
  struct tagRECT v13; // [rsp+48h] [rbp-9h] BYREF
  struct tagRECT v14; // [rsp+58h] [rbp+7h] BYREF
  tagMONITORINFO mi; // [rsp+68h] [rbp+17h] BYREF

  v2 = *((_DWORD *)a2 + 17);
  rcMonitor = 0LL;
  v13 = 0LL;
  if ( !v2 )
  {
    v12 = MonitorFromWindow(*((HWND *)a2 + 2), 1u);
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v12, &mi) )
    {
      rcMonitor = mi.rcMonitor;
      goto LABEL_4;
    }
    v11 = *(struct tagRECT *)((char *)a2 + 88);
    goto LABEL_16;
  }
  v5 = v2 - 1;
  if ( v5 )
  {
    v10 = v5 - 1;
    if ( !v10 )
    {
      rcMonitor = *(RECT *)((char *)a2 + 104);
      goto LABEL_4;
    }
    if ( v10 != 1 )
    {
      goto LABEL_5;
    }
    v11 = *(struct tagRECT *)(*((_QWORD *)a2 + 5) + 856LL);
LABEL_16:
    v14 = v11;
    CTransitionVisualController::GetMonitorRectFromRectImpl(&v14, &v13);
    rcMonitor = v13;
    goto LABEL_5;
  }
  rcMonitor = *(RECT *)((char *)a2 + 88);
LABEL_4:
  v13 = rcMonitor;
LABEL_5:
  v6 = *((_QWORD *)a2 + 5);
  if ( !*(_BYTE *)(v6 + 986) )
  {
    v7 = CTransitionVisualController::_SetAnimationClipRegion(
           (CTransitionVisualController *)-v6,
           (CVisualProxy **)((v6 + 8) & -(__int64)(v6 != 0)),
           &v13);
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0pddddq_EtwEventWriteTransfer(
        v9,
        v8,
        *((_QWORD *)a2 + 2),
        _mm_cvtsi128_si32((__m128i)rcMonitor),
        _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 4)),
        _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 8)),
        _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcMonitor, 12)),
        v7);
    }
  }
  *(RECT *)(*((_QWORD *)a2 + 5) + 840LL) = rcMonitor;
}
