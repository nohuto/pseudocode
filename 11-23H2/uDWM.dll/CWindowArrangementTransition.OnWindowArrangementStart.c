/*
 * XREFs of ?OnWindowArrangementStart@CWindowArrangementTransition@@QEAAJPEAVCWindowData@@AEBUtagRECT@@@Z
 * Callers:
 *     ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 * Callees:
 *     ?AdjustTargetRect@CAcrylicSheet@@QEAAJPEAUtagRECT@@@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CWindowArrangementTransition::OnWindowArrangementStart(
        CWindowArrangementTransition *this,
        struct CWindowData *a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  __int64 v7; // rsi
  float v8; // xmm6_4
  int v9; // eax
  int v10; // eax
  __int64 v11; // r8
  __m256i v13; // [rsp+30h] [rbp-A8h] BYREF
  __m256i v14; // [rsp+60h] [rbp-78h] BYREF
  __int64 v15; // [rsp+80h] [rbp-58h]
  struct tagRECT v16; // [rsp+90h] [rbp-48h] BYREF

  v3 = *(_QWORD *)this;
  v4 = 0;
  *((_BYTE *)this + 16) = 0;
  v7 = *(_QWORD *)(v3 + 544);
  if ( !v7 )
  {
    goto LABEL_17;
  }
  if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 22) )
  {
    v8 = *(float *)&FLOAT_0_25;
  }
  else
  {
    v8 = FLOAT_0_000001;
  }
  v13.m256i_i32[0] = 5;
  v16 = *a3;
  memset(&v13.m256i_u64[1], 0, 24);
  v9 = CAcrylicSheet::AdjustTargetRect(this, &v16);
  v4 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x2Cu);
    return v4;
  }
  v14 = v13;
  v15 = *((_QWORD *)&_xmm + 1);
  v10 = CAcrylicSheet::AnimateRect(v7, &v16, v8, 0, (__int64)&v14, 0.0);
  v4 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x2Du);
  }
  else
  {
LABEL_17:
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmGlassSheetAnimation_Start,
        (__int64)a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v16);
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          Microsoft_Windows_Dwm_Udwm_Provider_Context,
          &UdwmRippleAnimation_Start,
          v11,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v16);
      }
    }
    *((_QWORD *)this + 1) = *((_QWORD *)a2 + 5);
    *((_BYTE *)this + 16) = 1;
  }
  return v4;
}
