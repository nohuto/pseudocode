/*
 * XREFs of ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215A80
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802155D0 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1800964E0 (-SetSize@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180210994 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ?Append@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x180214644 (-Append@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBW4t.c)
 *     ?Find@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEBA_NPEBGPEAH@Z @ 0x1802147B0 (-Find@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 *     ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180215D90 (-SetSize@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x180215FCC (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNameValuePairs::ParseVLActivationOrder(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  void *v7; // rdi
  HANDLE ProcessHeap; // rax
  void *v9; // rdi
  HANDLE v10; // rax
  _DWORD v12[2]; // [rsp+20h] [rbp-20h] BYREF
  LPVOID v13; // [rsp+28h] [rbp-18h]
  int v14[2]; // [rsp+30h] [rbp-10h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-8h]
  int v16; // [rsp+78h] [rbp+38h] BYREF

  v12[0] = 0;
  v12[1] = 0;
  v13 = 0LL;
  v14[0] = 0;
  v14[1] = 0;
  lpMem = 0LL;
  if ( CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Find(
         a2,
         (const WCHAR *)L"VolumeActivationOrder",
         &v16)
    && (v4 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 8) + 16LL * v16 + 8)) != 0LL )
  {
    v5 = CMiscHelpersT<CEmptyType>::TokenizeString(v4);
    v6 = v5;
    if ( v5 >= 0 )
      CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
        (int *)(a1 + 104),
        v14);
    else
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
  }
  else
  {
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::SetSize(
    (__int64)v14,
    0);
  v7 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize(v12, 0LL);
  v9 = v13;
  if ( v13 )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v9);
  }
  return v6;
}
