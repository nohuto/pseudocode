/*
 * XREFs of ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18008E31C
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18008A040 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180082C5C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x18008B8B8 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x18008EFE8 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18021309C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  unsigned __int16 *v4; // rbx
  int v5; // r8d
  int v6; // eax
  int v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int Value; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int StringCch; // eax
  int v19; // eax
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rdi
  HANDLE ProcessHeap; // rax
  int v24; // [rsp+20h] [rbp-10h]
  unsigned int v25; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int16 *v26; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 *v27; // [rsp+78h] [rbp+48h] BYREF

  v4 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v5 = *((_DWORD *)this + 54);
  if ( (unsigned int)(v5 - 17) <= 1 )
  {
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(
                  L"https://go.microsoft.com/fwlink/?LinkId=279981",
                  &v25);
    v7 = StringCch;
    if ( StringCch < 0
      || (StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                        L"https://go.microsoft.com/fwlink/?LinkId=279981",
                        v25,
                        &v26),
          v7 = StringCch,
          StringCch < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    if ( v7 < 0 )
      goto LABEL_52;
    v8 = 279981;
    goto LABEL_55;
  }
  if ( (unsigned int)(v5 - 12) <= 1 )
  {
    v17 = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(
            L"https://go.microsoft.com/fwlink/?LinkId=210329",
            &v25);
    v7 = v17;
    if ( v17 < 0
      || (v17 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                  L"https://go.microsoft.com/fwlink/?LinkId=210329",
                  v25,
                  &v26),
          v7 = v17,
          v17 < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v17);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    if ( v7 < 0 )
      goto LABEL_52;
    v8 = 210329;
    goto LABEL_55;
  }
  if ( v5 == 2 )
  {
    v6 = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(
           L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
           &v25);
    v7 = v6;
    if ( v6 < 0
      || (v6 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                 L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                 v25,
                 &v26),
          v7 = v6,
          v6 < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
    if ( v7 >= 0 )
    {
      v8 = 210326;
      goto LABEL_55;
    }
LABEL_52:
    v13 = v7;
    goto LABEL_53;
  }
  if ( v5 != 6 )
  {
    v10 = *((_DWORD *)this + 56);
    if ( *((_DWORD *)this + 453) )
    {
      if ( v10 == 16 )
      {
        v11 = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(
                L"https://go.microsoft.com/fwlink/?LinkId=242877",
                &v25);
        v7 = v11;
        if ( v11 < 0
          || (v11 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                      L"https://go.microsoft.com/fwlink/?LinkId=242877",
                      v25,
                      &v26),
              v7 = v11,
              v11 < 0) )
        {
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
        if ( v7 < 0 )
          goto LABEL_52;
        v8 = 242877;
        goto LABEL_55;
      }
      Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
                (__int64)this,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
                (const WCHAR *)L"AlternateURL",
                &v26);
      v7 = Value;
      if ( Value < 0 )
      {
LABEL_23:
        v13 = Value;
LABEL_53:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
        goto LABEL_59;
      }
    }
    else
    {
      if ( v10 == 9 || v5 == 7 )
      {
        v16 = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(
                L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                &v25);
        v7 = v16;
        if ( v16 < 0
          || (v16 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                      L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                      v25,
                      &v26),
              v7 = v16,
              v16 < 0) )
        {
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
        if ( v7 < 0 )
          goto LABEL_52;
        v8 = 210322;
        goto LABEL_55;
      }
      if ( ((v10 - 3) & 0xFFFFFFF7) == 0 )
      {
        v15 = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(
                L"https://go.microsoft.com/fwlink/?LinkId=210324",
                &v25);
        v7 = v15;
        if ( v15 < 0
          || (v15 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                      L"https://go.microsoft.com/fwlink/?LinkId=210324",
                      v25,
                      &v26),
              v7 = v15,
              v15 < 0) )
        {
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
        if ( v7 < 0 )
          goto LABEL_52;
        v8 = 210324;
        goto LABEL_55;
      }
      v14 = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(
              L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
              &v25);
      v7 = v14;
      if ( v14 < 0
        || (v14 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
                    L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                    v25,
                    &v26),
            v7 = v14,
            v14 < 0) )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
      if ( v7 < 0 )
        goto LABEL_52;
    }
    v8 = 210330;
    goto LABEL_55;
  }
  v9 = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(
         L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
         &v25);
  v7 = v9;
  if ( v9 < 0
    || (v9 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(
               L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
               v25,
               &v26),
        v7 = v9,
        v9 < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_52;
  v8 = 210325;
LABEL_55:
  *((_DWORD *)this + 457) = v8;
  v19 = SLGetTargetForFwlink(v26, &v27);
  v4 = v27;
  if ( v19 < 0 )
  {
    v20 = v26;
    v26 = 0LL;
    *a2 = v20;
  }
  else
  {
    v24 = *((_DWORD *)this + 500);
    Value = STRAPI_Format(a2, L"%s%s?%lu", v27, L"?SAE=ActivationErrorsHelp", v24);
    v7 = Value;
    if ( Value < 0 )
      goto LABEL_23;
  }
LABEL_59:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v26 )
  {
    v21 = v26 - 2;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v21);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  if ( v4 )
    LocalFree(v4);
  return (unsigned int)v7;
}
