/*
 * XREFs of ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008FA68
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008C370 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180089900 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x18008D6C4 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180090400 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ @ 0x180090450 (-Reset@-$SP@U_WINHTTP_PROXY_INFO@@V-$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800907B4 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180240564 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2,
        int a3)
{
  __int64 v5; // rcx
  int Value; // eax
  unsigned int v7; // ebx
  int v8; // ecx
  int v9; // eax
  unsigned __int16 *v10; // rsi
  __int64 v12; // [rsp+20h] [rbp-10h]
  unsigned __int16 *v13; // [rsp+50h] [rbp+20h] BYREF
  unsigned __int16 *v14; // [rsp+60h] [rbp+30h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  v5 = *((unsigned int *)this + 54);
  if ( (unsigned int)(v5 - 17) <= 1 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"https://go.microsoft.com/fwlink/?LinkId=279981",
              (__int64)&v13,
              a3);
    v7 = Value;
    if ( Value < 0 )
      goto LABEL_28;
    v8 = 279981;
    goto LABEL_30;
  }
  if ( (unsigned int)(v5 - 12) <= 1 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"https://go.microsoft.com/fwlink/?LinkId=210329",
              (__int64)&v13,
              a3);
    v7 = Value;
    if ( Value < 0 )
      goto LABEL_28;
    v8 = 210329;
    goto LABEL_30;
  }
  if ( (_DWORD)v5 == 2 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
              (__int64)&v13,
              a3);
    v7 = Value;
    if ( Value >= 0 )
    {
      v8 = 210326;
      goto LABEL_30;
    }
LABEL_28:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Value);
    goto LABEL_34;
  }
  if ( (_DWORD)v5 != 6 )
  {
    v9 = *((_DWORD *)this + 56);
    if ( *((_DWORD *)this + 453) )
    {
      if ( v9 == 16 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                  L"https://go.microsoft.com/fwlink/?LinkId=242877",
                  (__int64)&v13,
                  a3);
        v7 = Value;
        if ( Value < 0 )
          goto LABEL_28;
        v8 = 242877;
        goto LABEL_30;
      }
      Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
                v5,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
                (const WCHAR *)L"AlternateURL",
                &v13,
                v12);
    }
    else
    {
      if ( v9 == 9 || (_DWORD)v5 == 7 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                  L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                  (__int64)&v13,
                  a3);
        v7 = Value;
        if ( Value < 0 )
          goto LABEL_28;
        v8 = 210322;
        goto LABEL_30;
      }
      if ( ((v9 - 3) & 0xFFFFFFF7) == 0 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                  L"https://go.microsoft.com/fwlink/?LinkId=210324",
                  (__int64)&v13,
                  a3);
        v7 = Value;
        if ( Value < 0 )
          goto LABEL_28;
        v8 = 210324;
        goto LABEL_30;
      }
      Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                (__int64)&v13,
                a3);
    }
    v7 = Value;
    if ( Value < 0 )
      goto LABEL_28;
    v8 = 210330;
    goto LABEL_30;
  }
  Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
            L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
            (__int64)&v13,
            a3);
  v7 = Value;
  if ( Value < 0 )
    goto LABEL_28;
  v8 = 210325;
LABEL_30:
  *((_DWORD *)this + 457) = v8;
  v10 = v13;
  if ( (int)SLGetTargetForFwlink(v13, &v14) < 0 )
  {
    v13 = 0LL;
    *a2 = v10;
    goto LABEL_34;
  }
  LODWORD(v12) = *((_DWORD *)this + 500);
  Value = STRAPI_Format(a2, L"%s%s?%lu", v14, L"?SAE=ActivationErrorsHelp", v12);
  v7 = Value;
  if ( Value < 0 )
    goto LABEL_28;
LABEL_34:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SH<unsigned short *,SH_SSTRING>::Reset(&v13);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v14);
  return v7;
}
