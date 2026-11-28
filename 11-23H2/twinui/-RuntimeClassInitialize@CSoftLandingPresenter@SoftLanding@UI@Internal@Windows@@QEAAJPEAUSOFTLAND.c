/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@I@Z @ 0x1803B7D80
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1803A05BC (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800343A4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UICourtesyEngine@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x1803B6228 (--4-$ComPtr@UICourtesyEngine@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIC.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x1803B6D74 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        HSTRING *a2,
        struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *a3,
        int a4)
{
  HRESULT v6; // esi
  __int64 v7; // rdx
  __int64 result; // rax
  HSTRING *v9; // r14
  HRESULT v10; // eax
  HRESULT v11; // eax
  unsigned __int32 v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 6, a2);
  if ( v6 < 0 )
  {
    v7 = 523LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 7, a2 + 1);
  if ( v6 < 0 )
  {
    v7 = 524LL;
    goto LABEL_3;
  }
  v9 = a2 + 16;
  v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 8, a2 + 16);
  if ( v6 < 0 )
  {
    v7 = 525LL;
    goto LABEL_3;
  }
  v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 9, a2 + 17);
  if ( v6 < 0 )
  {
    v7 = 526LL;
    goto LABEL_3;
  }
  v10 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(a2 + 2, (HSTRING *)this + 19);
  *((_QWORD *)this + 15) = 0LL;
  v6 = v10;
  *((_QWORD *)this + 16) = 0LL;
  *((_BYTE *)this + 280) = v10 >= 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  if ( *v9 && WindowsGetStringLen(*v9) )
  {
    result = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
               a2 + 9,
               (HSTRING *)this + 26);
    if ( (int)result < 0 )
      return result;
    v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 10, a2 + 18);
    if ( v6 < 0 )
    {
      v7 = 537LL;
      goto LABEL_3;
    }
    v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 11, a2 + 19);
    if ( v6 < 0 )
    {
      v7 = 538LL;
      goto LABEL_3;
    }
    v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 12, a2 + 24);
    if ( v6 < 0 )
    {
      v7 = 539LL;
      goto LABEL_3;
    }
    v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 13, a2 + 25);
    if ( v6 < 0 )
    {
      v7 = 540LL;
      goto LABEL_3;
    }
    v6 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 14, a2 + 26);
    if ( v6 < 0 )
    {
      v7 = 541LL;
      goto LABEL_3;
    }
    if ( (unsigned int)(*((_DWORD *)this + 62) - 2) <= 1 )
    {
      v6 = WindowsDuplicateString(a2[20], (HSTRING *)this + 15);
      if ( v6 < 0 )
      {
        v7 = 546LL;
        goto LABEL_3;
      }
      v6 = WindowsDuplicateString(a2[21], (HSTRING *)this + 16);
      if ( v6 < 0 )
      {
        v7 = 547LL;
        goto LABEL_3;
      }
      v6 = WindowsDuplicateString(a2[22], (HSTRING *)this + 17);
      if ( v6 < 0 )
      {
        v7 = 548LL;
        goto LABEL_3;
      }
      v11 = WindowsDuplicateString(a2[23], (HSTRING *)this + 18);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x225,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
    }
  }
  else if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::ICourtesyEngine>::operator=(
    (__int64 *)this + 34,
    (__int64)a3);
  *((_DWORD *)this + 66) = a4;
  return 0LL;
}
