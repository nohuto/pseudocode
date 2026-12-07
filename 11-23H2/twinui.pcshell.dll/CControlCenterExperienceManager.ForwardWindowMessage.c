/*
 * XREFs of ?ForwardWindowMessage@CControlCenterExperienceManager@@UEAAJI_K_JPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InputSwitch_PostForwardedInputMessage@_NAEAIAEA_KAEA_J@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEA_NAEAIAEA_KAEA_J@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CControlCenterExperienceManager::ForwardWindowMessage(
        CControlCenterExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        WPARAM a3,
        LPARAM a4,
        int *a5)
{
  ExperienceManagerUtils *v6; // rcx
  UINT v9; // edi
  HWND v10; // r13
  bool v11; // zf
  UINT v12; // eax
  UINT v13; // eax
  int v14; // r14d
  int v15; // esi
  float v16; // xmm6_4
  LANGID ThreadUILanguage; // ax
  float v18; // xmm2_4
  bool v19; // cf
  float v20; // xmm1_4
  int v21; // ecx
  LPARAM v22; // rbx
  const char *v23; // r9
  __int64 v24; // rdx
  float v25; // xmm1_4
  __int64 v27; // [rsp+20h] [rbp-E0h] BYREF
  UINT v28; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v29; // [rsp+30h] [rbp-D0h] BYREF
  WPARAM v30; // [rsp+38h] [rbp-C8h] BYREF
  BYTE KeyState; // [rsp+40h] [rbp-C0h] BYREF
  char v32; // [rsp+41h] [rbp-BFh]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v6 = (ExperienceManagerUtils *)*((_QWORD *)this + 9);
  v28 = (unsigned int)a2;
  v30 = a3;
  v9 = (unsigned int)a2;
  v29 = a4;
  if ( !v6 )
  {
    LOBYTE(v27) = 0;
    ControlCenterUITelemetry::ControlCenterTelemetry::InputSwitch_PostForwardedInputMessage<bool,unsigned int &,unsigned __int64 &,__int64 &>(
      (char *)&v27,
      (int *)&v28,
      (int *)&v30,
      (int *)&v29,
      v27);
    return 0LL;
  }
  v10 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(v6, a2);
  *a5 = 1;
  if ( v9 > 0x200 )
  {
    if ( v9 == 513 || v9 == 514 || v9 == 515 || v9 == 516 || v9 == 517 || v9 == 518 || v9 == 519 || v9 - 520 < 2 )
    {
LABEL_12:
      v14 = (__int16)a4;
      v15 = SWORD1(a4);
      v29 = __PAIR64__(v15, v14);
      v16 = (float)v14;
      ThreadUILanguage = GetThreadUILanguage();
      if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
      {
        v18 = *((float *)this + 148);
        if ( v16 >= v18 )
        {
          v19 = (float)((float)(v18 + *((float *)this + 150)) - (float)*((int *)this + 173)) < (float)v14;
LABEL_15:
          if ( !v19 )
          {
            v20 = *((float *)this + 149);
            if ( (float)v15 >= v20 && (float)(v20 + *((float *)this + 151)) >= (float)v15 )
            {
              goto LABEL_20;
            }
          }
        }
      }
      else
      {
        v25 = *((float *)this + 148);
        if ( v16 >= (float)((float)*((int *)this + 173) + v25) )
        {
          v19 = (float)(v25 + *((float *)this + 150)) < (float)v14;
          goto LABEL_15;
        }
      }
      if ( v9 - 512 > 8 || (v21 = 293, !_bittest(&v21, v9 - 512)) )
      {
        *a5 = 0;
        return 0LL;
      }
LABEL_20:
      if ( v9 == 513 && GetKeyboardState(&KeyState) )
      {
        v32 |= 0x80u;
        SetKeyboardState(&KeyState);
      }
      LOBYTE(v27) = 1;
      v29 = (unsigned __int16)v29 | (unsigned __int64)(WORD2(v29) << 16);
      v22 = v29;
      ControlCenterUITelemetry::ControlCenterTelemetry::InputSwitch_PostForwardedInputMessage<bool,unsigned int &,unsigned __int64 &,__int64 &>(
        (char *)&v27,
        (int *)&v28,
        (int *)&v30,
        (int *)&v29,
        v27);
      if ( !PostMessageW(v10, v9, a3, v22) )
      {
        v24 = 1957LL;
LABEL_36:
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)v24,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
          v23);
        return 0LL;
      }
      return 0LL;
    }
  }
  else
  {
    if ( v9 == 512 )
    {
      goto LABEL_12;
    }
    if ( v9 > 0xA5 )
    {
      v11 = v9 == 166;
      v12 = v9 - 166;
    }
    else
    {
      if ( v9 == 165 || v9 == 160 )
      {
        goto LABEL_11;
      }
      v12 = v9 - 161;
      v11 = v9 == 161;
    }
    if ( v11 || (v13 = v12 - 1) == 0 || v13 - 1 <= 1 )
    {
LABEL_11:
      v9 += 352;
      v28 = v9;
      goto LABEL_12;
    }
  }
  LOBYTE(v27) = 1;
  ControlCenterUITelemetry::ControlCenterTelemetry::InputSwitch_PostForwardedInputMessage<bool,unsigned int &,unsigned __int64 &,__int64 &>(
    (char *)&v27,
    (int *)&v28,
    (int *)&v30,
    (int *)&v29,
    v27);
  if ( !PostMessageW(v10, v9, a3, a4) )
  {
    v24 = 1963LL;
    goto LABEL_36;
  }
  return 0LL;
}
