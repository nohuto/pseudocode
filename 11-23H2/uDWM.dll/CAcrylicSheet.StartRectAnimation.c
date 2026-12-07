/*
 * XREFs of ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 * Callers:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMUInterpolationParameters@@N@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAcrylicSheet::StartRectAnimation(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        float a4,
        __int128 *a5,
        float a6)
{
  __int64 v9; // rdx
  __int64 v10; // rax
  bool v11; // zf
  char v12; // al
  __int64 v13; // rax
  __int128 v14; // xmm0
  _QWORD *v15; // rax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  int v18; // esi
  unsigned int v19; // eax
  _OWORD v21[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v22; // [rsp+50h] [rbp-28h]

  std::_Func_class<void,>::_Tidy(a1 + 336, (__int64)a2);
  std::_Func_class<void,>::_Tidy(a1 + 400, v9);
  v10 = *(_QWORD *)(a1 + 536);
  if ( v10 )
  {
    v11 = (*(_DWORD *)(v10 + 8))-- == 1;
    v12 = CDesktopManager::s_fTimelineDirty;
    if ( v11 )
    {
      v12 = 1;
    }
    CDesktopManager::s_fTimelineDirty = v12;
  }
  v13 = (*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
          WPF::g_pProcessHeap,
          120LL);
  if ( !v13 )
  {
    *(_QWORD *)(a1 + 536) = 0LL;
    goto LABEL_10;
  }
  v14 = *a5;
  v21[1] = a5[1];
  v21[0] = v14;
  v22 = *((_QWORD *)a5 + 4);
  v15 = CTimeline<float>::CTimeline<float>(v13, a4, 0.0, 1.0, (__int64)v21, COERCE__INT64(a6), v14);
  *(_QWORD *)(a1 + 536) = v15;
  if ( !v15 )
  {
LABEL_10:
    v18 = -2147024882;
    v19 = 786;
    goto LABEL_11;
  }
  v16 = *a2;
  *(_WORD *)(a1 + 528) = 0;
  v17 = *a3;
  *(_BYTE *)(a1 + 530) = 0;
  *(_OWORD *)(a1 + 496) = v16;
  *(_OWORD *)(a1 + 512) = v17;
  v18 = CAcrylicSheet::RegisterGlobalTimer((CAcrylicSheet *)a1);
  if ( v18 < 0 )
  {
    v19 = 794;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, v19);
    CAcrylicSheet::StopAnimations((CAcrylicSheet *)a1);
  }
  return (unsigned int)v18;
}
