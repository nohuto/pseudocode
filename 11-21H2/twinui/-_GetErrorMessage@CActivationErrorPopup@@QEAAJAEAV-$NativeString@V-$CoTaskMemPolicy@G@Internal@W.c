/*
 * XREFs of ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18013F080
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x180137020 (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?DoCommand@CActivationErrorPopup@@AEAAJI@Z @ 0x180137680 (-DoCommand@CActivationErrorPopup@@AEAAJI@Z.c)
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18013F390 (-_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E234 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012F8CC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013E1AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@details@wil@@.c)
 */

__int64 __fastcall CActivationErrorPopup::_GetErrorMessage(__int64 a1, WCHAR **a2)
{
  _WORD *v2; // r9
  __int64 v4; // rax
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned int v11; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_WORD **)(a1 + 32);
  if ( !v2 || !*v2 )
  {
    v4 = *(_QWORD *)(a1 + 24);
LABEL_11:
    v11 = *(_DWORD *)(v4 + 24);
    if ( v11 == 13644 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             a2,
             (HINSTANCE)&_ImageBase,
             13644LL,
             *(unsigned int *)(a1 + 116));
      if ( v6 < 0 )
      {
        v9 = 2563LL;
        goto LABEL_7;
      }
    }
    else
    {
      v6 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              v11,
              13644LL,
              (const unsigned __int16 **)&v14,
              &v13)
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)a2,
                   v14,
                   v13),
            v6 < 0) )
      {
        v9 = 2559LL;
        goto LABEL_7;
      }
    }
    goto LABEL_17;
  }
  v4 = *(_QWORD *)(a1 + 24);
  v5 = *(unsigned int *)(v4 + 20);
  if ( !(_DWORD)v5 )
    goto LABEL_11;
  if ( (_DWORD)v5 == 13643 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           a2,
           (HINSTANCE)&_ImageBase,
           13643LL);
    if ( v6 < 0 )
    {
      v9 = 2552LL;
      goto LABEL_7;
    }
  }
  else
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           a2,
           (HINSTANCE)&_ImageBase,
           v5);
    if ( v6 < 0 )
    {
      v9 = 2548LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
LABEL_17:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AlwaysShowActivationError>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetImpl'::`2'::impl,
    0,
    v7,
    v8);
  return 0LL;
}
