/*
 * XREFs of ?GetActivateArgs@CortanaDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 * Callers:
 *     ?MinimizeToBoxMode@CortanaDesktopExperienceView@@UEAAJXZ
 *     ?Show@CortanaDesktopExperienceView@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 *     ?ShowWithStart@CortanaDesktopExperienceView@@UEAAJE@Z
 * Callees:
 *     ?BuildAdditionalArgsString@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@HPEAPEAUHSTRING__@@@Z
 *     ?GetCortanaHeightForImmersiveSearch@@YAHXZ
 *     ?GetDWORD@CortanaFeatureConfiguration@@YAJW4FeatureId@1@PEAK@Z
 *     ?GetSpeechTextInputHeight@CortanaDesktopExperienceView@@AEAAHPEAUHMONITOR__@@@Z
 *     ?IsImmersiveSearchEnabled@CortanaFlightingHelpers@@YAEXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?SetPositioningAnchorForNotificationAnimation@CortanaDesktopExperienceView@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CortanaDesktopExperienceView::GetActivateArgs(
        CortanaDesktopExperienceView *this,
        HSTRING string1,
        HSTRING *newString)
{
  float v6; // xmm0_4
  float v7; // xmm1_4
  ExperienceManagerUtils *v8; // rax
  HMONITOR v9; // r8
  ExperienceManagerUtils *v10; // r14
  unsigned int SpeechTextInputHeight; // r12d
  int v13; // eax
  unsigned int v14; // edi
  HRESULT v15; // eax
  __int64 v16; // rdx
  const wchar_t *StringRawBuffer; // rax
  CortanaFlightingHelpers *v18; // rcx
  HMONITOR v19; // r8
  const wchar_t *v20; // rsi
  bool v21; // di
  bool v22; // r15
  bool v23; // r13
  wchar_t *v24; // rax
  HMONITOR v25; // r8
  __int64 v26; // rcx
  __m128i v27; // xmm0
  HMONITOR v28; // r8
  HMONITOR v29; // r8
  HSTRING newStringa; // [rsp+20h] [rbp-30h] BYREF
  HSTRING string2; // [rsp+28h] [rbp-28h] BYREF
  UINT32 length; // [rsp+30h] [rbp-20h] BYREF
  int v33; // [rsp+34h] [rbp-1Ch] BYREF
  RECT rc; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  *newString = 0LL;
  *(_WORD *)((char *)this + 237) = 0;
  v6 = *((float *)this + 49);
  rc.left = (int)v6;
  v7 = *((float *)this + 50);
  rc.top = (int)v7;
  rc.right = (int)(float)(v6 + *((float *)this + 51));
  rc.bottom = (int)(float)(v7 + *((float *)this + 52));
  v8 = (ExperienceManagerUtils *)MonitorFromRect(&rc, 0);
  v10 = v8;
  if ( !v8 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1744LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  SpeechTextInputHeight = CortanaDesktopExperienceView::GetSpeechTextInputHeight(this, v8, v9);
  WindowsDeleteString(0LL);
  string2 = 0LL;
  v13 = CortanaDesktopExperienceView::BuildAdditionalArgsString(
          this,
          v10,
          (ExperienceManagerUtils *)SpeechTextInputHeight,
          &string2);
  v14 = v13;
  if ( v13 >= 0 )
  {
    WindowsDeleteString(0LL);
    newStringa = 0LL;
    v15 = WindowsConcatString(string1, string2, &newStringa);
    v14 = v15;
    if ( v15 < 0 )
    {
      v16 = 1751LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)v15);
LABEL_39:
      WindowsDeleteString(newStringa);
      newStringa = 0LL;
      goto LABEL_40;
    }
    v15 = WindowsDuplicateString(newStringa, newString);
    v14 = v15;
    if ( v15 < 0 )
    {
      v16 = 1752LL;
      goto LABEL_27;
    }
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(newStringa, &length);
    v20 = StringRawBuffer;
    if ( StringRawBuffer )
    {
      if ( wcsstr(StringRawBuffer, L"ForceAmbientMode=True") )
      {
        *((_BYTE *)this + 237) = 1;
      }
      v21 = wcsstr(v20, L"StartMode=NotificationAnimation") != 0LL;
      v22 = wcsstr(v20, L"StartMode=Attract") != 0LL;
      v23 = wcsstr(v20, L"QuerySource=LockScreen") != 0LL;
      if ( (wcsstr(v20, L"QuerySource=VoiceActivation")
         || (v24 = wcsstr(v20, L"QuerySource=VoiceActivationWithKeyword")) != 0LL)
        && ((LOBYTE(v24) = 1, *((_BYTE *)this + 288)) || *((_BYTE *)this + 247))
        || *((_BYTE *)this + 237)
        || v21
        || v22
        || v23 )
      {
        *((_BYTE *)this + 238) = 1;
      }
      if ( (_BYTE)v24 && !*((_BYTE *)this + 238) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 24LL))(*((_QWORD *)this + 12));
      }
      *((_BYTE *)this + 244) = wcsstr(v20, L"&QuerySource=StartButton") != 0LL;
      if ( v21 )
      {
        v15 = CortanaDesktopExperienceView::SetPositioningAnchorForNotificationAnimation(this);
        v14 = v15;
        if ( v15 < 0 )
        {
          v16 = 1795LL;
          goto LABEL_27;
        }
      }
    }
    if ( *((_BYTE *)this + 288) )
    {
      *((float *)this + 53) = (float)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                       (ExperienceManagerUtils *)0x1AC,
                                       v10,
                                       v19);
      v26 = 492LL;
    }
    else if ( CortanaFlightingHelpers::IsImmersiveSearchEnabled(v18) && *((_DWORD *)this + 35) == 6 )
    {
      CortanaFeatureConfiguration::GetDWORD(0LL, &v33);
      *((float *)this + 53) = (float)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                       (ExperienceManagerUtils *)0x384,
                                       v10,
                                       v29);
      v26 = (unsigned int)GetCortanaHeightForImmersiveSearch() + 20;
    }
    else
    {
      *((float *)this + 53) = (float)ExperienceManagerUtils::ScaleByPerMonitorDPI(
                                       (ExperienceManagerUtils *)0x140,
                                       v10,
                                       v28);
      if ( wcsstr(v20, L"StartMode=QFSearchBox") || wcsstr(v20, L"StartMode=NotificationAnimation") )
      {
        v27 = _mm_cvtsi32_si128(SpeechTextInputHeight);
        goto LABEL_38;
      }
      v26 = 656LL;
    }
    v27 = _mm_cvtsi32_si128(ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v26, v10, v25));
LABEL_38:
    *((_DWORD *)this + 54) = _mm_cvtepi32_ps(v27).m128_u32[0];
    v14 = 0;
    goto LABEL_39;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1748LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
    (const char *)(unsigned int)v13);
LABEL_40:
  WindowsDeleteString(string2);
  return v14;
}
