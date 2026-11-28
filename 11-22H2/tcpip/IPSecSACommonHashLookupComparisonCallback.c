/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x1C0266974
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C026F668 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C026F738 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C026FA64 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C026FB6C (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpTraceEnterFunction @ 0x1C00DE7BE (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E09CC (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WPP_SF_dDd @ 0x1C014CBAC (WPP_SF_dDd.c)
 *     IPSecIsSaTSIPRangesOnly @ 0x1C01A58C4 (IPSecIsSaTSIPRangesOnly.c)
 *     IPSecSaHasEmbeddedTS @ 0x1C01A58D8 (IPSecSaHasEmbeddedTS.c)
 *     IPSecAreBlobsEqual @ 0x1C01A6478 (IPSecAreBlobsEqual.c)
 *     WPP_SF_SDS @ 0x1C01A8E98 (WPP_SF_SDS.c)
 *     WPP_SF_iDDDld @ 0x1C01A8F5C (WPP_SF_iDDDld.c)
 *     WPP_SF_iiDii @ 0x1C01A8FEC (WPP_SF_iiDii.c)
 *     WfpBytesToString @ 0x1C01D9B2C (WfpBytesToString.c)
 *     IPSecIsEncryptionSa @ 0x1C025CCF4 (IPSecIsEncryptionSa.c)
 *     IPsecCompareTokens @ 0x1C025DEB0 (IPsecCompareTokens.c)
 *     IPsecCompareExplicitCred @ 0x1C026712C (IPsecCompareExplicitCred.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C02671E4 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPsecCompareSpecificTuples @ 0x1C02672B4 (IPsecCompareSpecificTuples.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C026A8F0 (IPSecCompareKeyModuleBlobs.c)
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r9
  unsigned int v10; // r10d
  int v11; // eax
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // edx
  int v15; // r8d
  __int64 v16; // rdx
  int v17; // r8d
  __int64 v18; // rcx
  int v19; // r9d
  __int64 v20; // rcx
  unsigned int IsSaTSIPRangesOnly; // eax
  __int64 v23; // [rsp+20h] [rbp-108h]
  _BYTE v24[80]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v25[80]; // [rsp+A0h] [rbp-88h] BYREF

  v4 = a1;
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
    v4 = *(_QWORD *)(a1 + 8);
  WfpTraceEnterFunction((__int64)"IPSecSACommonHashLookupComparisonCallback");
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_iDDDld(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v5 = IPsecCompareTokens(*(_DWORD *)(a2 + 144), a2 + 88, a1 + 224, *(_DWORD *)(a1 + 504), *(_DWORD *)(a1 + 508));
  if ( !v5 )
    goto LABEL_67;
  v6 = *(_QWORD *)(a2 + 152);
  if ( v6 && v6 != *(_QWORD *)(a1 + 320) )
    goto LABEL_66;
  v7 = *(unsigned int *)(a1 + 504);
  if ( (v7 & 2) != 0 || !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) )
  {
    v8 = *(_QWORD *)(a2 + 160) - *(_QWORD *)(a1 + 336);
    if ( !v8 )
      v8 = *(_QWORD *)(a2 + 168) - *(_QWORD *)(a1 + 344);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_iiDii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      goto LABEL_19;
    }
  }
  if ( !(unsigned int)IPSecCompareKeyModuleBlobs(*(_QWORD *)(a2 + 88), *(_QWORD *)(a1 + 224), v7) )
    goto LABEL_66;
  v9 = *(unsigned int *)(a1 + 504);
  v10 = *(_DWORD *)(a2 + 76);
  v11 = *(_DWORD *)(a1 + 504) & 0x8000;
  if ( (v10 & 0x8000) == 0 )
  {
    if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_19;
      }
      v13 = 23;
      goto LABEL_28;
    }
    goto LABEL_34;
  }
  if ( v11 || (unsigned int)IPSecIsEncryptionSa(a1) )
  {
LABEL_34:
    if ( (unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v10, v9) )
    {
      if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 1116, a2 + 52, *(unsigned int *)(a2 + 184)) )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          goto LABEL_19;
        }
        v13 = 24;
        goto LABEL_28;
      }
      if ( *(_DWORD *)(a2 + 180) != *(_DWORD *)(v4 + 216) )
      {
        v14 = *(_DWORD *)(a2 + 188);
        v15 = *(_DWORD *)(a1 + 504);
        if ( ((v14 & 1) == 0 || (v15 & 1) != 0) && ((v14 & 2) == 0 || (v15 & 1) == 0) )
        {
          if ( (unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
          {
            if ( !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1)
              || (v19 = *(_DWORD *)(a1 + 368), *(_DWORD *)(a2 + 256) == v19) )
            {
              if ( !(unsigned int)IPSecSaHasEmbeddedTS(v18) )
                return v5;
              IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v20);
              if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(a2 + 264, 0LL, a1 + 376, IsSaTSIPRangesOnly) )
                return v5;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x1Bu,
                  (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
                  *(_DWORD *)(a1 + 216));
              }
            }
            else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                   && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              LODWORD(v23) = *(_DWORD *)(a1 + 216);
              WPP_SF_dDd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x1Au,
                (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
                v19,
                v23,
                *(_DWORD *)(a2 + 256));
            }
          }
          else
          {
            memset(v24, 0, 0x42uLL);
            memset(v25, 0, 0x42uLL);
            if ( a2 != -240 )
            {
              v16 = *(_QWORD *)(a2 + 248);
              if ( v16 )
                WfpBytesToString(*(unsigned int *)(a2 + 240), v16, (__int64)v24);
            }
            if ( a1 != -352 )
            {
              v16 = *(_QWORD *)(a1 + 360);
              if ( v16 )
                WfpBytesToString(*(unsigned int *)(a1 + 352), v16, (__int64)v25);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              WPP_SF_SDS(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v16,
                v17,
                (unsigned int)v25,
                *(_DWORD *)(a1 + 216),
                (__int64)v24);
            }
          }
          goto LABEL_19;
        }
      }
    }
LABEL_66:
    v5 = 0;
    goto LABEL_67;
  }
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
  {
    goto LABEL_19;
  }
  v13 = 22;
LABEL_28:
  WPP_SF_(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids);
LABEL_19:
  v5 = 0;
LABEL_67:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Cu,
      (__int64)&WPP_6affa355a5233ad36bb1e3264d98d4c2_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return v5;
}
