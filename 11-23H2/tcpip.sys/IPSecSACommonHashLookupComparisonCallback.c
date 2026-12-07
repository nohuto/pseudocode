/*
 * XREFs of IPSecSACommonHashLookupComparisonCallback
 * Callers:
 *     IPSecSALarvalLookupComparisonCallbackV4
 *     IPSecSALarvalLookupComparisonCallbackV6
 *     IPSecSATrafficLookupComparisonCallbackV4
 *     IPSecSATrafficLookupComparisonCallbackV6
 * Callees:
 *     __security_check_cookie
 *     Feature_537382203__private_IsEnabledDeviceUsage
 *     IPSecAreBlobsEqual
 *     IPsecCompareExplicitCred
 *     IPSecCompareKeyModuleBlobs
 *     IPsecComparePkt5TupleWithTrafficSelectors
 *     IPsecCompareSpecificTuples
 *     IPsecCompareTokens
 *     IPSecIsEncryptionSa
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecIsSaTSIPRangesOnly
 *     IPSecSaHasEmbeddedTS
 *     memset
 *     WfpBytesToString
 *     WfpTraceEnterFunction
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DDd
 *     WPP_SF_iDDDld
 *     WPP_SF_iiDii
 *     WPP_SF_SDS
 */

__int64 __fastcall IPSecSACommonHashLookupComparisonCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v11; // r8
  int v12; // r9d
  int v13; // r10d
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // ecx
  unsigned int *v17; // r15
  unsigned int *v18; // r14
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // edi
  unsigned int v22; // eax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // r9d
  __int64 v27; // rcx
  int IsSaTSIPRangesOnly; // eax
  __int64 v29; // [rsp+20h] [rbp-108h]
  __int64 v30; // [rsp+20h] [rbp-108h]
  __int64 v31; // [rsp+28h] [rbp-100h]
  __int64 v32; // [rsp+30h] [rbp-F8h]
  __int64 v33; // [rsp+38h] [rbp-F0h]
  __int64 v34; // [rsp+40h] [rbp-E8h]
  wchar_t v35[40]; // [rsp+50h] [rbp-D8h] BYREF
  wchar_t v36[40]; // [rsp+A0h] [rbp-88h] BYREF

  v4 = a1;
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 8);
  }
  WfpTraceEnterFunction("IPSecSACommonHashLookupComparisonCallback");
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(v34) = *(_DWORD *)(a2 + 256);
    LODWORD(v33) = *(_DWORD *)(a2 + 184);
    LODWORD(v32) = *(_DWORD *)(a2 + 188);
    LODWORD(v31) = *(_DWORD *)(a2 + 80);
    LODWORD(v29) = *(_DWORD *)(a2 + 76);
    WPP_SF_iDDDld(WPP_GLOBAL_Control->Logger, v5, v6, *(_QWORD *)(a2 + 152), v29, v31, v32, v33, v34);
  }
  v8 = IPsecCompareTokens(*(_DWORD *)(a2 + 144), a2 + 88, a1 + 224, *(_DWORD *)(a1 + 504), *(_DWORD *)(a1 + 508));
  if ( !v8 )
  {
    goto LABEL_11;
  }
  v9 = *(_QWORD *)(a2 + 152);
  if ( v9 && v9 != *(_QWORD *)(a1 + 320) )
  {
    goto LABEL_10;
  }
  v11 = *(unsigned int *)(a1 + 504);
  if ( ((v11 & 2) != 0 || !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1))
    && (*(_QWORD *)(a2 + 160) != *(_QWORD *)(a1 + 336) || *(_QWORD *)(a2 + 168) != *(_QWORD *)(a1 + 344)) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      LODWORD(v31) = *(_DWORD *)(a1 + 216);
      WPP_SF_iiDii(
        WPP_GLOBAL_Control->Logger,
        v7,
        v11,
        *(_QWORD *)(a1 + 336),
        *(_QWORD *)(a1 + 344),
        v31,
        *(_QWORD *)(a2 + 160),
        *(_QWORD *)(a2 + 168));
    }
    goto LABEL_29;
  }
  if ( (unsigned int)IPSecCompareKeyModuleBlobs(*(unsigned int **)(a2 + 88), *(int **)(a1 + 224), v11) )
  {
    v12 = *(_DWORD *)(a1 + 504);
    v13 = *(_DWORD *)(a2 + 76);
    if ( (v13 & 0x8000) != 0 )
    {
      if ( (v12 & 0x8000) == 0 && !(unsigned int)IPSecIsEncryptionSa(a1) )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
        {
          goto LABEL_29;
        }
        v15 = 22;
LABEL_28:
        WPP_SF_(v14->Logger, v15, (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids);
LABEL_29:
        v8 = 0;
        goto LABEL_11;
      }
    }
    else if ( (v12 & 0x8000) != 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
      {
        goto LABEL_29;
      }
      v15 = 23;
      goto LABEL_28;
    }
    if ( (unsigned int)IPsecCompareExplicitCred(*(_QWORD *)(a2 + 128), *(_QWORD *)(a1 + 264), v13, v12) )
    {
      if ( !(unsigned int)IPsecCompareSpecificTuples(a1 + 1116, a2 + 52, *(_DWORD *)(a2 + 184)) )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
        {
          goto LABEL_29;
        }
        v15 = 24;
        goto LABEL_28;
      }
      if ( *(_DWORD *)(a2 + 180) != *(_DWORD *)(v4 + 216) )
      {
        v16 = *(_DWORD *)(a2 + 188);
        if ( ((v16 & 1) == 0 || (*(_DWORD *)(a1 + 504) & 1) != 0)
          && ((v16 & 2) == 0 || (*(_DWORD *)(a1 + 504) & 1) == 0) )
        {
          v17 = (unsigned int *)(a2 + 240);
          v18 = (unsigned int *)(a1 + 352);
          if ( (unsigned int)IPSecAreBlobsEqual((const void **)(a2 + 240), a1 + 352) )
          {
            if ( !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1)
              || (v26 = *(_DWORD *)(a1 + 368), *(_DWORD *)(a2 + 256) == v26) )
            {
              if ( !(unsigned int)IPSecSaHasEmbeddedTS(v25) )
              {
                return v8;
              }
              IsSaTSIPRangesOnly = IPSecIsSaTSIPRangesOnly(v27);
              if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(a2 + 264, 0, a1 + 376, IsSaTSIPRangesOnly) )
              {
                return v8;
              }
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 2u
                && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
              {
                WPP_SF_d(
                  WPP_GLOBAL_Control->Logger,
                  0x1Bu,
                  (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
                  *(_DWORD *)(a1 + 216));
              }
            }
            else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && WPP_GLOBAL_Control->Level >= 2u
                   && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              LODWORD(v31) = *(_DWORD *)(a2 + 256);
              LODWORD(v30) = *(_DWORD *)(a1 + 216);
              WPP_SF_DDd(
                WPP_GLOBAL_Control->Logger,
                0x1Au,
                (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
                v26,
                v30,
                v31);
            }
          }
          else
          {
            memset(v35, 0, 0x42uLL);
            memset(v36, 0, 0x42uLL);
            v21 = 16;
            if ( a2 != -240 && *(_QWORD *)(a2 + 248) )
            {
              if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
              {
                v22 = 16;
                if ( *v17 < 0x10 )
                {
                  v22 = *v17;
                }
                v23 = v22;
              }
              else
              {
                v23 = *v17;
              }
              WfpBytesToString(v23, *(_QWORD *)(a2 + 248), (__int64)v35);
            }
            if ( a1 != -352 && *(_QWORD *)(a1 + 360) )
            {
              if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
              {
                if ( *v18 < 0x10 )
                {
                  v21 = *v18;
                }
                v24 = v21;
              }
              else
              {
                v24 = *v18;
              }
              WfpBytesToString(v24, *(_QWORD *)(a1 + 360), (__int64)v36);
            }
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 2u
              && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              WPP_SF_SDS(WPP_GLOBAL_Control->Logger, v19, v20, v36, *(_DWORD *)(a1 + 216), v35);
            }
          }
          goto LABEL_29;
        }
      }
    }
  }
LABEL_10:
  v8 = 0;
LABEL_11:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x1Cu,
      (__int64)&WPP_6ca322b6e2823175c50df08dbb4ff4f0_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  return v8;
}
