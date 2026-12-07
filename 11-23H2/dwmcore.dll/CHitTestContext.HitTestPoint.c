/*
 * XREFs of ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 * Callers:
 *     ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callees:
 *     ?AdjustInputTypeForInteraction@CHitTestContext@@AEBA?AW4InputType@@W42@PEBVCInteraction@@@Z
 *     ?EvaluateHitTestAttributesAndInputType@CHitTestContext@@AEAAXW4DIT_HITTESTATTRIBUTES@@K@Z
 *     ?GetInputHandle@CVisual@@QEBAPEAXXZ
 *     ?GetInputLuid@CInteraction@@QEBA?AU_LUID@@XZ
 *     ?GetInputLuid@CVisual@@QEBA?AU_LUID@@XZ
 *     ?GetInputQueueType@CVisual@@QEBA?AW4CompositionInputQueueType@@W4InputType@@@Z
 *     ?GetInputType@CInputSinkStruct@@SA?AW4CompositionInputType@@W4InputType@@@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@W4WalkReason@@PEAVCMILMatrix@@PEA_N2@Z
 *     ?HasInputSink@CInteraction@@QEBA_NXZ
 *     ?HitTestTreeWalk@CHitTestContext@@QEAAJPEAVCVisualTree@@MMW4TreeWalkFlags@@@Z
 *     ?HitTestTreeWalkResult@DWM@InputTraceLogging@@SAXKW4DIT_HITTESTATTRIBUTES@@QEAXQEAUHWND__@@1PEBVCInteraction@@@Z
 *     ?InteractionMatchesHitTest@CHitTestContext@@AEBA_NW4InputType@@PEBVCInteraction@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DuplicateCompositionInputSinkHelper
 *     McTemplateU0qqp_EventWriteTransfer
 */

__int64 __fastcall CHitTestContext::HitTestPoint(
        CHitTestContext *this,
        const struct CHitTestContext::HitTestPointRequest *a2,
        struct CHitTestContext::HitTestPointResult *a3)
{
  unsigned int v3; // edi
  int *v4; // rbx
  int *v5; // r15
  __int64 v6; // r14
  struct CHitTestContext::HitTestPointResult *v7; // rsi
  const struct CHitTestContext::HitTestPointRequest *v8; // r12
  _DWORD *v10; // rdx
  unsigned __int64 InputType; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdi
  CVisual *v15; // rsi
  __int64 v16; // rcx
  unsigned int i; // eax
  __int64 *v18; // r15
  __int64 v19; // r15
  unsigned __int64 v20; // r11
  unsigned __int64 v21; // r15
  __int64 v22; // rbx
  bool v24; // al
  HANDLE v25; // rcx
  bool v26; // dl
  int v27; // eax
  __int64 v28; // rcx
  int v29; // eax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  int v32; // eax
  __int128 v33; // xmm1
  bool v34; // al
  _DWORD *v35; // rax
  bool v36; // [rsp+30h] [rbp-99h]
  HANDLE hSourceHandle; // [rsp+38h] [rbp-91h]
  __int64 v38; // [rsp+48h] [rbp-81h]
  unsigned int v39; // [rsp+50h] [rbp-79h]
  __int64 v40; // [rsp+58h] [rbp-71h]
  int v41; // [rsp+60h] [rbp-69h]
  int *v42; // [rsp+68h] [rbp-61h]
  unsigned int *v43; // [rsp+70h] [rbp-59h]
  CVisual *v44; // [rsp+78h] [rbp-51h] BYREF
  CVisual *v45; // [rsp+80h] [rbp-49h]
  __int64 v46; // [rsp+88h] [rbp-41h] BYREF
  _OWORD v47[4]; // [rsp+90h] [rbp-39h] BYREF
  int v48; // [rsp+D0h] [rbp+7h]
  bool v49; // [rsp+130h] [rbp+67h]
  __int64 v52; // [rsp+148h] [rbp+7Fh] BYREF

  v3 = 0;
  v4 = (int *)((char *)a2 + 12);
  hSourceHandle = 0LL;
  v5 = (int *)((char *)a2 + 8);
  v6 = 0LL;
  v7 = a3;
  v8 = a2;
  v42 = (int *)((char *)a2 + 12);
  v43 = (unsigned int *)((char *)a2 + 8);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McTemplateU0qqp_EventWriteTransfer(
      *(_QWORD *)(*(_QWORD *)a2 + 64LL),
      &EVTDESC_HIT_TEST_TREE_WALK_Start,
      (unsigned int)*v5,
      *v4,
      *(_QWORD *)(*(_QWORD *)a2 + 64LL));
  }
  else
  {
    v42 = (int *)((char *)a2 + 12);
    v43 = (unsigned int *)((char *)a2 + 8);
  }
  CHitTestContext::EvaluateHitTestAttributesAndInputType((__int64)this, *((unsigned int *)v8 + 5), *((_DWORD *)v8 + 4));
  CHitTestContext::HitTestTreeWalk((__int64)this, *(_QWORD *)v8, (float)*v5, (float)*v4, *((_DWORD *)this + 60));
  v44 = (CVisual *)*((_QWORD *)this + 14);
  if ( !v44 )
  {
    v22 = 0LL;
    goto LABEL_21;
  }
  v40 = 0LL;
  v45 = *(CVisual **)(*(_QWORD *)v8 + 64LL);
  CMILMatrix::SetToIdentity((CMILMatrix *)v47);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v49 = *((_DWORD *)this + 24) == 0;
  v15 = v44;
  v38 = 0LL;
  v41 = *((_DWORD *)this + 24);
  LOBYTE(v52) = 0;
  do
  {
    if ( !v12 )
    {
      v12 = (*(__int64 (__fastcall **)(CVisual *, _DWORD *, unsigned __int64, __int64))(*(_QWORD *)v15 + 280LL))(
              v15,
              v10,
              InputType,
              1LL);
      v38 = v12;
    }
    InputType = *((_QWORD *)v15 + 29);
    if ( (*(_DWORD *)InputType & 0x800000) == 0 )
    {
      goto LABEL_14;
    }
    v16 = *(unsigned int *)(InputType + 4);
    v10 = (_DWORD *)(InputType + 8);
    for ( i = 0; i < (unsigned int)v16; v10 = (_DWORD *)((char *)v10 + 1) )
    {
      if ( *(_BYTE *)v10 == 9 )
      {
        break;
      }
      ++i;
    }
    if ( i >= (unsigned int)v16 )
    {
      v18 = 0LL;
    }
    else
    {
      v10 = (_DWORD *)(v16 + 15);
      v18 = (__int64 *)(v16 + 15 + InputType + 8LL * i - (((_BYTE)v16 + 15) & 7));
    }
    v19 = *v18;
    if ( !v19 )
    {
LABEL_13:
      v12 = v38;
      goto LABEL_14;
    }
    v39 = CHitTestContext::AdjustInputTypeForInteraction((__int64)this, *((_DWORD *)this + 24), v19);
    v24 = CHitTestContext::InteractionMatchesHitTest((__int64)this, v39, v19);
    v36 = v24;
    if ( *((_DWORD *)this + 24) != 6 )
    {
      goto LABEL_26;
    }
    if ( (_BYTE)v52 )
    {
      if ( v24 && v6 && (*(_BYTE *)(v6 + 192) & 0x10) != 0 && (*(_BYTE *)(v19 + 192) & 0x10) == 0 )
      {
        v26 = 0;
        v6 = 0LL;
        v25 = 0LL;
        v49 = 0;
        hSourceHandle = 0LL;
      }
      else
      {
LABEL_26:
        v25 = hSourceHandle;
        v26 = v49;
      }
      if ( v6 )
      {
        goto LABEL_29;
      }
      hSourceHandle = v25;
      v49 = v26;
      if ( !v24 )
      {
        goto LABEL_29;
      }
      goto LABEL_45;
    }
    if ( v6 )
    {
      goto LABEL_29;
    }
    if ( !v24 )
    {
      LOBYTE(v52) = ((*(unsigned int (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(v19 + 64) + 88LL))(
                       v19 + 64,
                       5LL,
                       32831LL,
                       0LL)
                  || (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(v19 + 64) + 88LL))(
                       v19 + 64,
                       6LL,
                       32831LL,
                       0LL))
                 && (*(_BYTE *)(v19 + 192) & 0x10) == 0;
      goto LABEL_29;
    }
LABEL_45:
    v6 = v19;
LABEL_29:
    if ( !v49 )
    {
      v49 = (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(v19 + 64) + 80LL))(v19 + 64, v39, 0LL) != 0;
    }
    if ( !CInteraction::HasInputSink((CInteraction *)v19) )
    {
      goto LABEL_13;
    }
    if ( !hSourceHandle && v36 && (!v41 || (unsigned int)CVisual::GetInputQueueType(v15, v39)) )
    {
      hSourceHandle = (HANDLE)CVisual::GetInputHandle(v15);
      v14 = **(_QWORD **)&CVisual::GetInputLuid(v15, &v44);
      CVisual::GetWorldTransform(v15, *(const struct CVisualTree **)v8, 4, (struct CMILMatrix *)v47, 0LL, 0LL);
    }
    if ( v40 == g_luidZero )
    {
      v13 = **(_QWORD **)&CInteraction::GetInputLuid((CInteraction *)v19, &v46);
      v40 = v13;
    }
    v12 = v38;
    if ( !v38 )
    {
      v10 = *(_DWORD **)(v19 + 104);
      if ( v10 )
      {
        if ( *((_BYTE *)v10 + 104) )
        {
          InputType = (unsigned int)CInputSinkStruct::GetInputType(v39);
          v35 = v10 + 16;
          while ( 1 )
          {
            if ( v10 == v35 )
            {
              goto LABEL_72;
            }
            if ( (_DWORD)InputType == *v10 )
            {
              break;
            }
            v10 += 4;
          }
          if ( !v10 )
          {
LABEL_72:
            v12 = 0LL;
            goto LABEL_73;
          }
          v12 = *((_QWORD *)v10 + 1);
LABEL_73:
          v38 = v12;
        }
      }
    }
LABEL_14:
    if ( v15 == v45 )
    {
      break;
    }
    v15 = (CVisual *)*((_QWORD *)v15 + 11);
  }
  while ( v15 );
  v7 = a3;
  v20 = (__int64)(*((_QWORD *)this + 18) - *((_QWORD *)this + 17)) >> 3;
  *((_DWORD *)a3 + 4) = v20 + 1;
  if ( (unsigned int)(v20 + 1) <= *(_DWORD *)a3 )
  {
    v21 = 0LL;
    if ( v20 )
    {
      do
      {
        *(_QWORD *)(*((_QWORD *)a3 + 1) + 8 * v21) = **(_QWORD **)&CVisual::GetInputLuid(
                                                                     *(CVisual **)(*((_QWORD *)this + 17) + 8 * v21),
                                                                     &v52);
        ++v21;
      }
      while ( v21 < v20 );
      v8 = a2;
    }
    *(_QWORD *)(*((_QWORD *)a3 + 1) + 8 * v20) = v13;
  }
  v22 = (__int64)hSourceHandle;
  *((_QWORD *)a3 + 3) = v38;
  if ( !hSourceHandle || !v6 || !v49 )
  {
LABEL_20:
    v3 = 0;
LABEL_21:
    InputTraceLogging::DWM::HitTestTreeWalkResult(
      *((unsigned int *)v8 + 4),
      *((_DWORD *)v8 + 5),
      *((_QWORD *)v7 + 4),
      *((_QWORD *)v7 + 3),
      v22,
      (struct CInteraction *)v6);
    goto LABEL_22;
  }
  v27 = DuplicateCompositionInputSinkHelper(hSourceHandle, (LPHANDLE)a3 + 4);
  if ( v27 >= 0 )
  {
    v29 = *(_DWORD *)(v6 + 1704);
    v30 = v47[1];
    *((_OWORD *)a3 + 3) = v47[0];
    *((_DWORD *)a3 + 29) = v29;
    v31 = v47[2];
    v32 = v48;
    *((_OWORD *)a3 + 4) = v30;
    *((_QWORD *)a3 + 5) = v14;
    v33 = v47[3];
    *((_OWORD *)a3 + 5) = v31;
    *((_OWORD *)a3 + 6) = v33;
    *((_DWORD *)a3 + 28) = v32;
    v34 = *((_DWORD *)v8 + 4) != 4
       || *((_DWORD *)this + 24) == 6
       && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(v6 + 64) + 80LL))(v6 + 64, 6LL);
    *((_BYTE *)a3 + 120) = v34;
    *(_DWORD *)(v6 + 1720) = *((_DWORD *)v8 + 6);
    *(_BYTE *)(v6 + 192) ^= (*(_BYTE *)(v6 + 192) ^ (2 * *((_BYTE *)this + 128))) & 2;
    goto LABEL_20;
  }
  v3 = v27 | 0x10000000;
  MilInstrumentationCheckHR_MaybeFailFast(v28, &dword_18033BD38, 2u, v27 | 0x10000000, 0x30Au, 0LL);
LABEL_22:
  *((_DWORD *)this + 44) = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McTemplateU0qqp_EventWriteTransfer(
      *((_QWORD *)this + 14),
      &EVTDESC_HIT_TEST_TREE_WALK_Stop,
      *v43,
      *v42,
      *((_QWORD *)this + 14));
  }
  return v3;
}
