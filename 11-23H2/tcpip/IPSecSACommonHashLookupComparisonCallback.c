/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback @ 0x1C02679A4
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C02706B8 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0270788 (IPSecSATrafficLookupComparisonCallbackV4.c)
 *     IPSecSALarvalLookupComparisonCallbackV6 @ 0x1C0270AB4 (IPSecSALarvalLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x1C0270BBC (IPSecSATrafficLookupComparisonCallbackV6.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Feature_537382203__private_IsEnabledDeviceUsage @ 0x1C00D4194 (Feature_537382203__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E170C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_DDd @ 0x1C014D28C (WPP_SF_DDd.c)
 *     IPSecIsSaTSIPRangesOnly @ 0x1C01A6744 (IPSecIsSaTSIPRangesOnly.c)
 *     IPSecSaHasEmbeddedTS @ 0x1C01A6758 (IPSecSaHasEmbeddedTS.c)
 *     IPSecAreBlobsEqual @ 0x1C01A72F8 (IPSecAreBlobsEqual.c)
 *     WPP_SF_SDS @ 0x1C01A9D48 (WPP_SF_SDS.c)
 *     WPP_SF_iDDDld @ 0x1C01A9E0C (WPP_SF_iDDDld.c)
 *     WPP_SF_iiDii @ 0x1C01A9E9C (WPP_SF_iiDii.c)
 *     WfpBytesToString @ 0x1C01DAB7C (WfpBytesToString.c)
 *     IPSecIsEncryptionSa @ 0x1C025DCF4 (IPSecIsEncryptionSa.c)
 *     IPsecCompareTokens @ 0x1C025EEB0 (IPsecCompareTokens.c)
 *     IPsecCompareExplicitCred @ 0x1C026817C (IPsecCompareExplicitCred.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0268234 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPsecCompareSpecificTuples @ 0x1C0268304 (IPsecCompareSpecificTuples.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C026B940 (IPSecCompareKeyModuleBlobs.c)
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // r10d
  int v11; // eax
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // ecx
  unsigned int *v15; // r15
  unsigned int *v16; // r14
  int v17; // edx
  int v18; // r8d
  unsigned int v19; // edi
  unsigned int v20; // eax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // r9d
  __int64 v25; // rcx
  unsigned int IsSaTSIPRangesOnly; // eax
  __int64 v27; // [rsp+20h] [rbp-108h]
  _BYTE v28[80]; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v29[80]; // [rsp+A0h] [rbp-88h] BYREF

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
    goto LABEL_11;
  v6 = *(_QWORD *)(a2 + 152);
  if ( v6 && v6 != *(_QWORD *)(a1 + 320) )
    goto LABEL_10;
  v8 = *(unsigned int *)(a1 + 504);
  if ( ((v8 & 2) != 0 || !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1))
    && (*(_QWORD *)(a2 + 160) != *(_QWORD *)(a1 + 336) || *(_QWORD *)(a2 + 168) != *(_QWORD *)(a1 + 344)) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_iiDii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    goto LABEL_29;
  }
  if ( (unsigned int)IPSecCompareKeyModuleBlobs(*(_QWORD *)(a2 + 88), *(_QWORD *)(a1 + 224), v8) )
  {
    v9 = *(unsigned int *)(a1 + 504);
    v10 = *(_DWORD *)(a2 + 76);
    v11 = *(_DWORD *)(a1 + 504) & 0x8000;
    if ( (v10 & 0x8000) != 0 )
    {
      if ( !v11 && !(unsigned int)IPSecIsEncryptionSa(a1) )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          goto LABEL_29;
        }
        v13 = 22;
LABEL_28:
        WPP_SF_(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids);
LABEL_29:
        v5 = 0;
        goto LABEL_11;
      }
    }
    else if ( v11 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_29;
      }
      v13 = 23;
      goto LABEL_28;
    }
    if ( (unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v10, v9) )
    {
      if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 1116, a2 + 52, *(unsigned int *)(a2 + 184)) )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          goto LABEL_29;
        }
        v13 = 24;
        goto LABEL_28;
      }
      if ( *(_DWORD *)(a2 + 180) != *(_DWORD *)(v4 + 216) )
      {
        v14 = *(_DWORD *)(a2 + 188);
        if ( ((v14 & 1) == 0 || (*(_DWORD *)(a1 + 504) & 1) != 0)
          && ((v14 & 2) == 0 || (*(_DWORD *)(a1 + 504) & 1) == 0) )
        {
          v15 = (unsigned int *)(a2 + 240);
          v16 = (unsigned int *)(a1 + 352);
          if ( (unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
          {
            if ( !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1)
              || (v24 = *(_DWORD *)(a1 + 368), *(_DWORD *)(a2 + 256) == v24) )
            {
              if ( !(unsigned int)IPSecSaHasEmbeddedTS(v23) )
                return v5;
              IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v25);
              if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(a2 + 264, 0LL, a1 + 376, IsSaTSIPRangesOnly) )
                return v5;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x1Bu,
                  (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
                  *(_DWORD *)(a1 + 216));
              }
            }
            else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                   && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              LODWORD(v27) = *(_DWORD *)(a1 + 216);
              WPP_SF_DDd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x1Au,
                (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
                v24,
                v27,
                *(_DWORD *)(a2 + 256));
            }
          }
          else
          {
            memset(v28, 0, 0x42uLL);
            memset(v29, 0, 0x42uLL);
            v19 = 16;
            if ( a2 != -240 && *(_QWORD *)(a2 + 248) )
            {
              if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
              {
                v20 = 16;
                if ( *v15 < 0x10 )
                  v20 = *v15;
                v21 = v20;
              }
              else
              {
                v21 = *v15;
              }
              WfpBytesToString(v21, *(_QWORD *)(a2 + 248), (__int64)v28);
            }
            if ( a1 != -352 && *(_QWORD *)(a1 + 360) )
            {
              if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
              {
                if ( *v16 < 0x10 )
                  v19 = *v16;
                v22 = v19;
              }
              else
              {
                v22 = *v16;
              }
              WfpBytesToString(v22, *(_QWORD *)(a1 + 360), (__int64)v29);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              WPP_SF_SDS(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v17,
                v18,
                (unsigned int)v29,
                *(_DWORD *)(a1 + 216),
                (__int64)v28);
            }
          }
          goto LABEL_29;
        }
      }
    }
  }
LABEL_10:
  v5 = 0;
LABEL_11:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Cu,
      (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return v5;
}
