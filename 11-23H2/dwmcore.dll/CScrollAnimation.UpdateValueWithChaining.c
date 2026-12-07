/*
 * XREFs of ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 * Callers:
 *     ?CalculateInContactValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 *     ?CalculateInContactValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@55555555555@Z
 *     ?ChainToParent@CChainingHelper@@QEAAXW4ScrollAxis@@W4Boundary@@_N@Z
 *     ?ClampValueToBoundary@CInteractionTracker@@QEAAMW4ScrollAxis@@M@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?RestoreSupportedInteractionsWithBoundaries@CChainingHelper@@QEAAXW4ScrollAxis@@W4Boundary@@_N2@Z
 *     ?ScrollAxisToString@@YAPEBGW4ScrollAxis@@@Z
 *     ?ShouldChainAllForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@@Z
 *     ?ShouldChainForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@_N@Z
 *     ?TryGetActiveChainingHelper@InteractionSourceManager@@QEBAPEAVCChainingHelper@@XZ
 *     ?TryGetActiveManipulation@InteractionSourceManager@@QEBAPEAVCManipulation@@XZ
 *     ?UpdateChainingDirection@CScrollAnimation@@AEAAXM@Z
 *     _tlgKeywordOn
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall CScrollAnimation::UpdateValueWithChaining(__int64 a1, double a2, float a3, int a4)
{
  __m128 v5; // xmm7
  struct CInteractionTracker *InteractionTracker; // rsi
  CScrollAnimation *v8; // rcx
  struct CInteractionTracker *v9; // rax
  char v10; // bl
  struct CChainingHelper *ActiveChainingHelper; // r14
  InteractionSourceManager *v12; // rsi
  unsigned int v13; // r13d
  InteractionSourceManager *v14; // rcx
  unsigned __int8 ShouldChainForAxis; // r12
  InteractionSourceManager *v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // ecx
  char v19; // al
  unsigned int v20; // eax
  int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  char v25; // cl
  InteractionSourceManager *v26; // rcx
  struct CManipulation *ActiveManipulation; // rax
  __int64 v28; // rcx
  char ShouldChainAllForAxis; // al
  __int64 v30; // rcx
  int v31; // edx
  int v32; // edx
  InteractionSourceManager *v33; // rcx
  struct CManipulation *v34; // rax
  __int64 v35; // rcx
  char v36; // al
  int v37; // ecx
  InteractionSourceManager *v38; // rcx
  struct CManipulation *v39; // rax
  __int64 v40; // rcx
  char v41; // al
  int v42; // ecx
  InteractionSourceManager *v43; // rcx
  struct CManipulation *v44; // rax
  __int64 v45; // rcx
  char v46; // al
  InteractionSourceManager *v47; // rcx
  struct CManipulation *v48; // rax
  __int64 v49; // rcx
  InteractionSourceManager *v50; // rcx
  struct CManipulation *v51; // rax
  __int64 v52; // rcx
  float v53; // xmm0_4
  float v54; // xmm3_4
  __int64 v55; // rcx
  int v57; // [rsp+9Ch] [rbp-45h] BYREF
  int v58; // [rsp+A0h] [rbp-41h] BYREF
  int v59; // [rsp+A4h] [rbp-3Dh] BYREF
  int v60; // [rsp+A8h] [rbp-39h] BYREF
  int v61; // [rsp+ACh] [rbp-35h] BYREF
  int v62; // [rsp+B0h] [rbp-31h] BYREF
  int v63; // [rsp+B4h] [rbp-2Dh] BYREF
  float v64; // [rsp+B8h] [rbp-29h] BYREF
  int v65; // [rsp+BCh] [rbp-25h] BYREF
  int v66; // [rsp+C0h] [rbp-21h] BYREF
  _BYTE v67[12]; // [rsp+C4h] [rbp-1Dh] BYREF
  wchar_t *v68; // [rsp+D0h] [rbp-11h] BYREF
  __int64 v69; // [rsp+D8h] [rbp-9h] BYREF
  struct CInteractionTracker *v70; // [rsp+E0h] [rbp-1h]

  v5 = *(__m128 *)&a2;
  InteractionTracker = CScrollAnimation::GetInteractionTracker((CScrollAnimation *)a1);
  v70 = InteractionTracker;
  v9 = CScrollAnimation::GetInteractionTracker(v8);
  v10 = 0;
  ActiveChainingHelper = InteractionSourceManager::TryGetActiveChainingHelper((struct CInteractionTracker *)((char *)v9 + 200));
  if ( ActiveChainingHelper )
  {
    v12 = (struct CInteractionTracker *)((char *)InteractionTracker + 200);
    v13 = 0;
    if ( InteractionSourceManager::HasActiveManipulation(v12) )
    {
      v13 = *((_DWORD *)InteractionSourceManager::TryGetActiveManipulation(v14) + 105);
    }
    ShouldChainForAxis = 0;
    *(_QWORD *)&v67[4] = InteractionSourceManager::TryGetActiveManipulation(v12);
    if ( InteractionSourceManager::TryGetActiveChainingHelper(v16) && *(_QWORD *)&v67[4] )
    {
      ShouldChainForAxis = CInteractionTracker::ShouldChainForAxis(v17, *(_DWORD *)(a1 + 340), *(__int64 *)&v67[4], 0);
    }
    if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 2LL) )
    {
      v18 = *(unsigned __int8 *)(a1 + 452);
      v19 = *(_BYTE *)(a1 + 452);
      v65 = a4;
      v57 = v19 & 1;
      v59 = ShouldChainForAxis;
      v60 = LODWORD(a2);
      v61 = *(_DWORD *)(a1 + 448);
      v62 = *(_DWORD *)(a1 + 440);
      v63 = *(_DWORD *)(a1 + 444);
      v64 = a3;
      v66 = *(_DWORD *)(a1 + 436);
      v20 = *(_DWORD *)(a1 + 432);
      v58 = (v18 >> 1) & 1;
      v21 = *(_DWORD *)(a1 + 340);
      *(_QWORD *)v67 = __PAIR64__(v20, v13);
      v68 = (wchar_t *)ScrollAxisToString(v21);
      v69 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v22,
        byte_180381CF5,
        v23,
        v24,
        (__int64)&v69,
        &v68,
        (__int64)&v67[4],
        (__int64)v67,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&v61,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v57);
    }
    v25 = *(_BYTE *)(a1 + 452);
    if ( (v25 & 2) == 0 && v13 == 2 )
    {
      if ( InteractionSourceManager::TryGetActiveChainingHelper(v12)
        && InteractionSourceManager::HasActiveManipulation(v12) )
      {
        ActiveManipulation = InteractionSourceManager::TryGetActiveManipulation(v26);
        ShouldChainAllForAxis = CInteractionTracker::ShouldChainAllForAxis(
                                  v28,
                                  *(_DWORD *)(a1 + 340),
                                  (__int64)ActiveManipulation);
      }
      else
      {
        ShouldChainAllForAxis = 0;
      }
      CChainingHelper::RestoreSupportedInteractionsWithBoundaries(
        (__int64)ActiveChainingHelper,
        *(_DWORD *)(a1 + 340),
        a4,
        ShouldChainForAxis,
        ShouldChainAllForAxis);
      v30 = 3LL * *(int *)(a1 + 340);
      *((_BYTE *)ActiveChainingHelper + 4 * v30) &= 0xFAu;
      *((_DWORD *)ActiveChainingHelper + v30 + 2) = 0;
      *((_BYTE *)ActiveChainingHelper + 36) |= 2u;
      *(_BYTE *)(a1 + 452) |= 2u;
      v25 = *(_BYTE *)(a1 + 452);
    }
    v31 = *(_DWORD *)(a1 + 432);
    if ( v31 )
    {
      v32 = v31 - 2;
      if ( !v32 )
      {
        CScrollAnimation::UpdateChainingDirection((CScrollAnimation *)a1, a3);
        v37 = *(_DWORD *)(a1 + 436);
        if ( v37 && ShouldChainForAxis )
        {
          if ( ((v37 - 1) & 0xFFFFFFFD) == 0 && a4 == v37 && (float)((float)(a3 - *(float *)(a1 + 440)) > 0.0) < 0.0 )
          {
            if ( InteractionSourceManager::TryGetActiveChainingHelper(v12)
              && InteractionSourceManager::HasActiveManipulation(v12) )
            {
              v39 = InteractionSourceManager::TryGetActiveManipulation(v38);
              v41 = CInteractionTracker::ShouldChainAllForAxis(v40, *(_DWORD *)(a1 + 340), (__int64)v39);
            }
            else
            {
              v41 = 0;
            }
            CChainingHelper::ChainToParent((__int64)ActiveChainingHelper, *(_DWORD *)(a1 + 340), a4, v41);
          }
          v42 = *(_DWORD *)(a1 + 436);
          if ( (unsigned int)(v42 - 2) <= 1 && a4 == v42 && (float)((float)(a3 - *(float *)(a1 + 440)) > 0.0) > 0.0 )
          {
            if ( InteractionSourceManager::TryGetActiveChainingHelper(v12)
              && InteractionSourceManager::HasActiveManipulation(v12) )
            {
              v44 = InteractionSourceManager::TryGetActiveManipulation(v43);
              v46 = CInteractionTracker::ShouldChainAllForAxis(v45, *(_DWORD *)(a1 + 340), (__int64)v44);
            }
            else
            {
              v46 = 0;
            }
            CChainingHelper::ChainToParent((__int64)ActiveChainingHelper, *(_DWORD *)(a1 + 340), a4, v46);
          }
          if ( !a4 )
          {
            if ( InteractionSourceManager::TryGetActiveChainingHelper(v12)
              && InteractionSourceManager::HasActiveManipulation(v12) )
            {
              v48 = InteractionSourceManager::TryGetActiveManipulation(v47);
              v10 = CInteractionTracker::ShouldChainAllForAxis(v49, *(_DWORD *)(a1 + 340), (__int64)v48);
            }
            CChainingHelper::RestoreSupportedInteractionsWithBoundaries(
              (__int64)ActiveChainingHelper,
              *(_DWORD *)(a1 + 340),
              0,
              ShouldChainForAxis,
              v10);
            goto LABEL_70;
          }
        }
        else
        {
          if ( !a4 || !ShouldChainForAxis )
          {
            if ( (*(_BYTE *)(a1 + 452) & 1) == 0 )
            {
              v53 = *(float *)(a1 + 448);
              if ( v53 != 0.0 )
              {
                v54 = a3 - *(float *)(a1 + 440);
                if ( (float)(v54 > 0.0) != (float)(v53 > 0.0) && v54 != 0.0 )
                {
                  v55 = 3LL * *(int *)(a1 + 340);
                  *((_BYTE *)ActiveChainingHelper + 4 * v55) &= 0xFAu;
                  *((_DWORD *)ActiveChainingHelper + v55 + 2) = 0;
                  *((_BYTE *)ActiveChainingHelper + 36) |= 2u;
                  *(_DWORD *)(a1 + 448) = 0;
                }
              }
            }
            goto LABEL_67;
          }
          if ( InteractionSourceManager::TryGetActiveChainingHelper(v12)
            && InteractionSourceManager::HasActiveManipulation(v12) )
          {
            v51 = InteractionSourceManager::TryGetActiveManipulation(v50);
            v10 = CInteractionTracker::ShouldChainAllForAxis(v52, *(_DWORD *)(a1 + 340), (__int64)v51);
          }
          CChainingHelper::ChainToParent((__int64)ActiveChainingHelper, *(_DWORD *)(a1 + 340), a4, v10);
        }
LABEL_69:
        v5 = CInteractionTracker::ClampValueToBoundary(v70, *(_DWORD *)(a1 + 340), a2);
LABEL_70:
        *(float *)(a1 + 444) = a3;
        *(_DWORD *)(a1 + 436) = a4;
        *(_DWORD *)(a1 + 432) = v13;
        return v5;
      }
      if ( v32 != 1 )
      {
        goto LABEL_67;
      }
      if ( *(_DWORD *)(a1 + 436) && ShouldChainForAxis )
      {
        if ( v13 == 2 )
        {
          if ( InteractionSourceManager::TryGetActiveChainingHelper(v12)
            && InteractionSourceManager::HasActiveManipulation(v12) )
          {
            v34 = InteractionSourceManager::TryGetActiveManipulation(v33);
            v36 = CInteractionTracker::ShouldChainAllForAxis(v35, *(_DWORD *)(a1 + 340), (__int64)v34);
          }
          else
          {
            v36 = 0;
          }
          CChainingHelper::RestoreSupportedInteractionsWithBoundaries(
            (__int64)ActiveChainingHelper,
            *(_DWORD *)(a1 + 340),
            a4,
            ShouldChainForAxis,
            v36);
          goto LABEL_66;
        }
LABEL_67:
        if ( !a4 || !ShouldChainForAxis )
        {
          goto LABEL_70;
        }
        goto LABEL_69;
      }
      if ( v13 != 2 )
      {
        goto LABEL_67;
      }
      *(_BYTE *)(a1 + 452) = v25 | 1;
    }
    else
    {
      *(_BYTE *)(a1 + 452) = v25 | 1;
      if ( v13 != 2 )
      {
        goto LABEL_67;
      }
    }
    *(_DWORD *)(a1 + 440) = *(_DWORD *)(a1 + 444);
LABEL_66:
    CScrollAnimation::UpdateChainingDirection((CScrollAnimation *)a1, a3);
    goto LABEL_67;
  }
  return v5;
}
