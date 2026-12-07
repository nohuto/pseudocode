/*
 * XREFs of ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 * Callers:
 *     ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKM@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJPEAVCWindowData@@MKUInterpolationParameters@@M@Z
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?OnWindowArrangementContinue@CWindowArrangementTransition@@QEAAJAEBUtagRECT@@@Z
 *     ?OnWindowArrangementStart@CWindowArrangementTransition@@QEAAJPEAVCWindowData@@AEBUtagRECT@@@Z
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 *     std::function_void___cdecl(void)_::operator___lambda_a1bd6a3f4010080cf46ed714b573822e__0_
 */

__int64 __fastcall CAcrylicSheet::AnimateRect(__int64 a1, const RECT *a2, float a3, char a4, __int64 a5, float a6)
{
  unsigned int v6; // r13d
  float v8; // xmm6_4
  __int128 *p_left; // r8
  bool v11; // r15
  __int64 v12; // rax
  bool v13; // al
  char v14; // r12
  char v15; // r14
  char v16; // di
  __int64 v17; // rdx
  __int128 *v18; // rdx
  __int128 v19; // xmm1
  __int64 v20; // xmm0_8
  int started; // eax
  __int64 v22; // rcx
  __int128 v24; // [rsp+30h] [rbp-50h] BYREF
  __int128 v25[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+60h] [rbp-20h]

  v6 = 0;
  v8 = a3;
  p_left = (__int128 *)&a2->left;
  v11 = (a4 & 0x10) != 0 && *(_BYTE *)(a1 + 528);
  v12 = *(_QWORD *)(a1 + 536);
  v13 = v12 && !*(_BYTE *)(v12 + 72);
  if ( (a4 & 2) != 0 )
  {
    v14 = 1;
LABEL_11:
    v15 = 1;
    goto LABEL_12;
  }
  v14 = 0;
  if ( (a4 & 1) != 0 )
  {
    goto LABEL_11;
  }
  v15 = 0;
LABEL_12:
  v16 = (a4 & 8) != 0;
  if ( v13 )
  {
    if ( v11 )
    {
      v8 = a3 * (float)*(double *)(*(_QWORD *)(a1 + 536) + 48LL);
    }
    else if ( v15 == *(_BYTE *)(a1 + 529) && v14 == *(_BYTE *)(a1 + 530) && v16 == *(_BYTE *)(a1 + 528) )
    {
      if ( EqualRect(a2, (const RECT *)(a1 + 512)) )
      {
        goto LABEL_27;
      }
      p_left = (__int128 *)&a2->left;
    }
  }
  v18 = (__int128 *)(a1 + 288);
  v24 = *p_left;
  if ( (a4 & 4) != 0 )
  {
    LODWORD(v24) = *(_DWORD *)v18 + v24;
    DWORD1(v24) += *(_DWORD *)(a1 + 292);
    DWORD2(v24) += *(_DWORD *)(a1 + 296);
    HIDWORD(v24) += *(_DWORD *)(a1 + 300);
  }
  v19 = *(_OWORD *)(a5 + 16);
  v25[0] = *(_OWORD *)a5;
  v20 = *(_QWORD *)(a5 + 32);
  v25[1] = v19;
  v26 = v20;
  started = CAcrylicSheet::StartRectAnimation(a1, v18, &v24, v8, v25, a6);
  v6 = started;
  if ( started < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x28Fu);
    return v6;
  }
  *(_BYTE *)(a1 + 529) = v15;
  *(_BYTE *)(a1 + 530) = v14;
  *(_BYTE *)(a1 + 528) = v16;
LABEL_27:
  v22 = a1 + 400;
  if ( (a4 & 0x20) != 0 )
  {
    std::function_void___cdecl_void__::operator___lambda_a1bd6a3f4010080cf46ed714b573822e__0_(v22);
  }
  else
  {
    std::_Func_class<void,>::_Tidy(v22, v17);
  }
  return v6;
}
