/*
 * XREFs of ?OnWindowArrangementContinue@CWindowArrangementTransition@@QEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?OnWindowArrangementContinue@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 * Callees:
 *     ?AdjustTargetRect@CAcrylicSheet@@QEAAJPEAUtagRECT@@@Z
 *     ?AnimateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@MKUInterpolationParameters@@M@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CWindowArrangementTransition::OnWindowArrangementContinue(
        CWindowArrangementTransition *this,
        const struct tagRECT *a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi
  float v5; // xmm6_4
  int v6; // eax
  int v7; // eax
  __m256i v9; // [rsp+38h] [rbp-39h] BYREF
  __m256i v10; // [rsp+68h] [rbp-9h] BYREF
  __int64 v11; // [rsp+88h] [rbp+17h]
  struct tagRECT v12; // [rsp+98h] [rbp+27h] BYREF

  v3 = 0;
  if ( *((_BYTE *)this + 16) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)this + 544LL);
    if ( !v4 )
    {
      goto LABEL_11;
    }
    if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 22) )
    {
      v5 = *(float *)&FLOAT_0_25;
    }
    else
    {
      v5 = FLOAT_0_000001;
    }
    v9.m256i_i32[0] = 5;
    v12 = *a2;
    memset(&v9.m256i_u64[1], 0, 24);
    v6 = CAcrylicSheet::AdjustTargetRect(this, &v12);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x50u);
      return v3;
    }
    v10 = v9;
    v11 = *((_QWORD *)&_xmm + 1);
    v7 = CAcrylicSheet::AnimateRect(v4, &v12, v5, 0, (__int64)&v10, 0.1);
    v3 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x51u);
    }
    else
    {
LABEL_11:
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(
          Microsoft_Windows_Dwm_Udwm_Provider_Context,
          &UdwmGlassSheetAnimation_Update,
          a3,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v12);
      }
    }
  }
  return v3;
}
