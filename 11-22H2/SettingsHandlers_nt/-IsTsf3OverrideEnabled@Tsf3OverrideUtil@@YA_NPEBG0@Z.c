/*
 * XREFs of ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18016AE44
 * Callers:
 *     ?get_IsApplicable@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18016F0E0 (-get_IsApplicable@TextInput_InputMethodEditor_TextSize@Personalization@SystemSettings@@UEAAJPEAE.c)
 * Callees:
 *     _Init_thread_footer @ 0x18000FC88 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000FCF0 (_Init_thread_header.c)
 *     ?IsRunninOnLogonDesktop@Tsf3OverrideUtil@@YA_NXZ @ 0x18016AB28 (-IsRunninOnLogonDesktop@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsRunninOnWinPE@Tsf3OverrideUtil@@YA_NXZ @ 0x18016ABD0 (-IsRunninOnWinPE@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x18016AC84 (-IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsRunningOnDesktop@Tsf3OverrideUtil@@YA_NXZ @ 0x18016AD44 (-IsRunningOnDesktop@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ @ 0x18016ADC4 (-IsRunningOnServerSku@Tsf3OverrideUtil@@YA_NXZ.c)
 *     ?IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z @ 0x18016B208 (-IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG@Z.c)
 *     ?IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18016B314 (-IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18016B488 (-IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18016C3D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceLogon@@@details@wil@@QEAAX_NW.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18016C468 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputServiceSecureDesktop@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TSF1Fallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18016C700 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TSF1Fallback@@@details@wil@@QEAAX_NW4Repo.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabled(
        DWORD *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v5; // bl
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdi
  int IsTsf3OverrideEnabledByPolicy; // eax
  const unsigned __int16 *v10; // r8
  Tsf3OverrideUtil *v11; // rcx
  Tsf3OverrideUtil *v12; // rcx
  __int64 v13; // rdx
  Tsf3OverrideUtil *v14; // rcx
  bool v15; // zf
  char v16; // al
  __int64 v17; // rdx
  __int64 v18; // rdx
  Tsf3OverrideUtil *v19; // rcx
  Tsf3OverrideUtil *v20; // rcx

  v5 = 0;
  v6 = (const unsigned __int16 *)(unsigned int)tls_index;
  v7 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( __TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isSystemProcess = Tsf3OverrideUtil::IsRunningAsSystem(v12);
      Init_thread_footer(&__TSS0__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( __TSS1__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS1__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS1__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      LOBYTE(v6) = 3;
      LOBYTE(v13) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceLogon>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetImpl'::`2'::impl,
        v13,
        v6);
      if ( !`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isSystemProcess
        || (v15 = !Tsf3OverrideUtil::IsRunninOnLogonDesktop(v14), v16 = 1, v15) )
      {
        v16 = 0;
      }
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::allowedForLogon = v16;
      Init_thread_footer(&__TSS1__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( __TSS2__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS2__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS2__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      LOBYTE(v6) = 3;
      LOBYTE(v17) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_InputServiceSecureDesktop>::GetImpl'::`2'::impl,
        v17,
        v6);
      if ( `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isSystemProcess )
      {
        LOBYTE(v18) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSF1Fallback>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_TSF1Fallback>::GetImpl'::`2'::impl,
          v18);
      }
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::allowedForSecureDesktop = 0;
      Init_thread_footer(&__TSS2__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( __TSS3__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS3__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS3__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isDesktop = Tsf3OverrideUtil::IsRunningOnDesktop(v19);
      Init_thread_footer(&__TSS3__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( __TSS4__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS4__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS4__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isServer = Tsf3OverrideUtil::IsRunningOnServerSku(v20);
      Init_thread_footer(&__TSS4__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( __TSS5__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&__TSS5__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    if ( __TSS5__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA == -1 )
    {
      `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isWinPE = Tsf3OverrideUtil::IsRunninOnWinPE(v11);
      Init_thread_footer(&__TSS5__1__IsTsf3OverrideEnabled_Tsf3OverrideUtil__YA_NPEBG0_Z_4HA);
    }
  }
  if ( !`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isDesktop
    && !`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isServer
    || `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isWinPE )
  {
    return 1;
  }
  if ( (!`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isSystemProcess
     || `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::allowedForLogon
     || `Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::allowedForSecureDesktop)
    && !`Tsf3OverrideUtil::IsTsf3OverrideEnabled'::`2'::isServer
    && Tsf3OverrideUtil::IsTsf3ProfileSupported((Tsf3OverrideUtil *)this, a2, v6) )
  {
    IsTsf3OverrideEnabledByPolicy = Tsf3OverrideUtil::IsTsf3OverrideEnabledByPolicy(this);
    if ( IsTsf3OverrideEnabledByPolicy )
      return IsTsf3OverrideEnabledByPolicy == 1;
    else
      return Tsf3OverrideUtil::IsTsf3OverrideEnabledByUserSetting(this, a2, v10);
  }
  return v5;
}
