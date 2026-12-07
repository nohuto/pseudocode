/*
 * XREFs of ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z
 * Callees:
 *     ??1?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Find@?$SPODPair@PEBGW4tagACTIVATION_CHANNEL@@@@SAJPEBU1@KPEBGPEAW4tagACTIVATION_CHANNEL@@@Z
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z
 *     ?Insert@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4tagACTIVATION_CHANNEL@@@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNameValuePairs::ParseVLActivationOrder(__int64 a1, __int64 a2)
{
  int v3; // esi
  wchar_t *Value; // rax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // r14
  __int64 v11; // rdi
  __int64 v12; // r12
  int v13; // eax
  int v15; // [rsp+20h] [rbp-20h] BYREF
  int v16; // [rsp+24h] [rbp-1Ch]
  __int64 v17; // [rsp+28h] [rbp-18h]
  int v18; // [rsp+30h] [rbp-10h] BYREF
  int v19; // [rsp+34h] [rbp-Ch]
  __int64 v20; // [rsp+38h] [rbp-8h]
  int v21; // [rsp+80h] [rbp+40h] BYREF

  v21 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0LL;
  v15 = 0;
  v3 = 0;
  v16 = 0;
  v17 = 0LL;
  Value = (wchar_t *)CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(a2, L"VolumeActivationOrder");
  if ( Value )
  {
    v7 = CMiscHelpersT<CEmptyType>::TokenizeString(Value, v5, &v18);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v10 = v19;
      v11 = 0LL;
      v12 = v20;
      while ( v11 < v10 )
      {
        v13 = SPODPair<unsigned short const *,enum tagACTIVATION_CHANNEL>::Find(
                (__int64)&off_1803FD170,
                v8,
                *(const WCHAR **)(v12 + 8 * v11),
                &v21);
        v6 = v13;
        if ( v13 == -2147023728 )
        {
          v6 = -2147024809;
LABEL_13:
          v9 = v6;
          goto LABEL_5;
        }
        if ( v13 < 0 )
        {
          goto LABEL_13;
        }
        v7 = CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Insert(
               (__int64)&v15,
               v3,
               &v21);
        v6 = v7;
        if ( v7 < 0 )
        {
          goto LABEL_4;
        }
        ++v11;
        v3 = v16;
      }
      CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
        (int *)(a1 + 104),
        &v15);
    }
    else
    {
LABEL_4:
      v9 = v7;
LABEL_5:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
    }
  }
  else
  {
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)&v15);
  CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::~CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>((__int64)&v18);
  return v6;
}
