/*
 * XREFs of ?RunStateMachine@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callers:
 *     ?ProcessInput@CPTPEngine@@MEAAJPEAUPTPInput@@@Z
 * Callees:
 *     ?CancelMouseUpTimer@CPTPEngine@@AEAAXH@Z
 *     ?DoGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@PEAH@Z
 *     ?DoTPButtonProcessing@CPTPEngine@@AEAAHPEAUPTPInput@@HKPEAH@Z
 *     ?DoTPDiscreteButtonProcessing@CPTPEngine@@AEAAHPEAUPTPInput@@PEAH1@Z
 *     ?DoTPMouseProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@KW4tagPTP_PROCESSING_MODE@@@Z
 *     ?FindContactToBreakSuperCurtains@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@@Z
 *     ?FindGestureAndMarkGesturingContactsAsNonResting@CPTPEngine@@AEAAHPEBUPTPInput@@@Z
 *     ?HandleButtonSuppressionAndPendingUps@CPTPEngine@@AEAAXPEAUPTPInput@@H@Z
 *     ?IsTouchpadActive@CPTPEngine@@AEAAHXZ
 *     ?MarkRecentlyTrackedContactsAsNonResting@CPTPEngine@@AEAAXPEAUPTPInput@@PEBUCContactState@@@Z
 *     ?Process2FingerTap@CPTPEngine@@AEAAHPEAUPTPInput@@H@Z
 *     ?ProcessTapsFor3orMoreContacts@CPTPEngine@@AEAAHPEAUPTPInput@@K@Z
 *     ?ResetDragThresholds@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 *     ?SendEtwOutput@CBasePTPEngine@@IEAAXW4Action@Etw@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     ?SendInertiaOutput@CBasePTPEngine@@IEAAXW4Action@Inertia@Payload@PTPEngineOutput@@@Z
 *     ?SendMouseUpIfPending@CPTPEngine@@AEAAXPEAI@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     ?SetContactRestingState@CPTPEngine@@AEAAXPEAUCContactState@@H@Z
 *     ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 *     ?UpdateTPStateIndicator@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUCContactState@@PEAUPTPEnginePointerNode@@PEAH@Z
 *     __security_check_cookie
 *     PtInRect
 */

void __fastcall CPTPEngine::RunStateMachine(RECT *this, struct PTPInput *a2)
{
  int v2; // r13d
  int v3; // esi
  int v4; // r15d
  int v5; // r12d
  int v6; // edi
  int v9; // eax
  LONG left; // eax
  unsigned int i; // edx
  LONG right; // eax
  int bottom; // ecx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  LONG v16; // ecx
  unsigned int v17; // eax
  int v18; // ecx
  char *v19; // r13
  int v20; // edx
  LONG *p_right; // rsi
  unsigned int v22; // ecx
  unsigned int v23; // r15d
  int v24; // r12d
  unsigned int v25; // eax
  char *v26; // r13
  unsigned int v27; // r10d
  char *v28; // r8
  __int64 v29; // rdx
  LONG v30; // r9d
  LONG v31; // ecx
  unsigned int *p_bottom; // r12
  LONG v33; // eax
  int v34; // r8d
  int v35; // eax
  int GestureAndMarkGesturingContactsAsNonResting; // r10d
  int v37; // r9d
  __int64 v38; // rax
  int v39; // eax
  LONG *v40; // r9
  __int64 v41; // r10
  int v42; // esi
  unsigned int v43; // r9d
  __int64 v44; // r15
  int v45; // ecx
  int v46; // r8d
  char v47; // cl
  CPTPEngine *j; // rax
  int v49; // edx
  unsigned int v50; // r15d
  int v51; // r8d
  unsigned int v52; // edx
  LONG *v53; // rsi
  int v54; // eax
  unsigned int v55; // ecx
  struct CContactState *v56; // rdx
  __int64 v57; // r10
  LONG v58; // eax
  LONG v59; // r13d
  unsigned int v60; // r13d
  unsigned int v61; // esi
  unsigned int v62; // r11d
  LONG *v63; // r9
  __int64 v64; // r12
  LONG *v65; // r10
  __int64 v66; // r15
  int v67; // edx
  bool v68; // cl
  bool v69; // al
  unsigned __int64 v70; // r8
  LONG v71; // eax
  LONG v72; // eax
  __int64 v73; // r15
  LONG v74; // edx
  BOOL v75; // r12d
  int v76; // r13d
  BOOL v77; // esi
  LONG v78; // r8d
  LONG v79; // ecx
  int v80; // eax
  char v81; // r9
  char v82; // r15
  LONG v83; // ecx
  int v84; // edx
  int v85; // esi
  bool v86; // zf
  unsigned int v87; // r9d
  char *v88; // rcx
  __int64 v89; // r8
  unsigned int v90; // edx
  int v91; // ecx
  int v92; // edx
  unsigned int k; // edx
  __int64 v94; // rcx
  LONG *v95; // rsi
  signed int v96; // r10d
  unsigned int v97; // [rsp+30h] [rbp-D0h]
  int v98; // [rsp+34h] [rbp-CCh]
  int v99; // [rsp+38h] [rbp-C8h]
  int v100; // [rsp+3Ch] [rbp-C4h]
  int v101; // [rsp+40h] [rbp-C0h]
  unsigned int v102; // [rsp+44h] [rbp-BCh]
  int v103; // [rsp+48h] [rbp-B8h]
  unsigned int v104; // [rsp+4Ch] [rbp-B4h]
  int v105; // [rsp+50h] [rbp-B0h]
  __int128 v106; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v107; // [rsp+70h] [rbp-90h]
  unsigned int v108; // [rsp+80h] [rbp-80h]
  int v109; // [rsp+84h] [rbp-7Ch] BYREF
  int v110; // [rsp+88h] [rbp-78h]
  int v111; // [rsp+8Ch] [rbp-74h] BYREF
  int v112; // [rsp+90h] [rbp-70h] BYREF
  int v113; // [rsp+94h] [rbp-6Ch] BYREF
  int v114; // [rsp+98h] [rbp-68h]
  int v115; // [rsp+9Ch] [rbp-64h] BYREF
  __int128 v116; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v117; // [rsp+B0h] [rbp-50h]
  int v118; // [rsp+C0h] [rbp-40h]
  int v119; // [rsp+C4h] [rbp-3Ch]
  int v120; // [rsp+C8h] [rbp-38h]
  unsigned int v121; // [rsp+D0h] [rbp-30h]
  struct CContactState *v122; // [rsp+D8h] [rbp-28h]
  __int64 v123; // [rsp+F0h] [rbp-10h]
  __int128 v124; // [rsp+100h] [rbp+0h] BYREF
  __int64 v125; // [rsp+110h] [rbp+10h]
  _OWORD v126[2]; // [rsp+120h] [rbp+20h]
  __int64 v127; // [rsp+148h] [rbp+48h]

  v2 = *((_DWORD *)a2 + 9);
  v122 = 0LL;
  v3 = 0;
  v114 = 0;
  v4 = 0;
  v97 = 0;
  v5 = 0;
  v6 = 1;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v109 = 0;
  v115 = 0;
  v101 = 0;
  v102 = 0;
  v100 = 0;
  v99 = 0;
  v103 = 0;
  v9 = *((_DWORD *)a2 + 17) & 0x70;
  v110 = v2;
  this[227].right = v9;
  CPTPEngine::HandleButtonSuppressionAndPendingUps((CPTPEngine *)this, a2, v2);
  if ( !(unsigned int)CPTPEngine::IsTouchpadActive((CPTPEngine *)this) )
  {
    v116 = 0LL;
    v107 = 0LL;
    v117 = 0LL;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 8, (__int64)&v116);
  }
  left = this[246].left;
  if ( (left & 1) == 0 && (left & 2) == 0 && (left & 4) == 0 )
  {
    for ( i = 0; i < 6; ++i )
    {
      right = this[25 * i + 75].right;
      if ( (right & 1) != 0 && (right & 0x80u) == 0 )
      {
        goto LABEL_23;
      }
    }
    if ( *((_DWORD *)a2 + 12) != this[226].right + this[227].left )
    {
      CBasePTPEngine::SendInertiaOutput((__int64)this, 0);
      if ( *((_DWORD *)a2 + 10) )
      {
        this[246].left &= 0xFEFFDFFF;
      }
      if ( this[1].top )
      {
        bottom = this[28].bottom;
      }
      else
      {
        bottom = 0;
      }
      v14 = *(_QWORD *)&this[241].right;
      if ( v14 && *((_QWORD *)a2 + 1) > v14 && bottom > 0 )
      {
        CPTPEngine::TPAAPSetCurtainState((CPTPEngine *)this, 1);
      }
      *(_QWORD *)&this[241].right = *(_QWORD *)a2;
      v15 = *((_QWORD *)a2 + 2);
      if ( v15 > *((_QWORD *)a2 + 1) )
      {
        v116 = v15;
        v117 = *(_OWORD *)&_mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL);
        CBasePTPEngine::SendTelemetryOutput((__int64)this, 0, (__int64)&v116);
      }
    }
  }
LABEL_23:
  v16 = this[227].right;
  v119 = v16 & 0x10;
  v118 = v119 != 0;
  v105 = v16 & 0x40;
  v120 = v16 & 0x20;
  v17 = this[246].left & 0xFFFBFFFF;
  v121 = (this[246].left & 0x40000u) >> 18;
  v18 = this[227].bottom;
  v98 = v18;
  this[246].left = v17;
  if ( v2 )
  {
    goto LABEL_197;
  }
  this[227].left = 0;
  v19 = (char *)a2 + 56;
  v108 = 0;
  v20 = v18;
  if ( *((_DWORD *)a2 + 12) )
  {
    do
    {
      v104 = *((_DWORD *)v19 + 1) % this[1].left;
      p_right = &this[25 * v104 + 75].right;
      v22 = *p_right;
      if ( (*p_right & 1) != 0 && ((v22 & 0x20000000) == 0 || (*((_DWORD *)v19 + 3) & 0x60000) == 0) )
      {
        v127 = 0LL;
        v116 = 0LL;
        v117 = 0LL;
        CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)&v116);
        v22 = *p_right & 0xDFFFFFFE;
        *p_right = v22;
      }
      if ( (v22 & 0x20000000) == 0 )
      {
        v103 = 1;
        *p_right = v22 | 0x20000000;
        *((_QWORD *)p_right + 10) = *((_QWORD *)v19 + 10);
        *((_QWORD *)p_right + 3) = *((_QWORD *)v19 + 5);
        p_right[38] = *((_DWORD *)v19 + 1);
      }
      v23 = 0;
      *((_OWORD *)p_right + 19) = *(_OWORD *)v19;
      *((_OWORD *)p_right + 20) = *((_OWORD *)v19 + 1);
      *((_OWORD *)p_right + 21) = *((_OWORD *)v19 + 2);
      *((_OWORD *)p_right + 22) = *((_OWORD *)v19 + 3);
      *((_OWORD *)p_right + 23) = *((_OWORD *)v19 + 4);
      *((_OWORD *)p_right + 24) = *((_OWORD *)v19 + 5);
      v24 = *((_DWORD *)v19 + 3);
      *((_DWORD *)v19 + 3) = v24 & 0xFFFFFF8F;
      if ( (*p_right & 1) == 0 )
      {
        v23 = ((v24 & 0xFFFFFF8F) >> 23) & 4;
        if ( !PtInRect(this + 3, *(POINT *)(v19 + 40))
          && !(unsigned int)CPTPEngine::TPAAPShouldAllowNow((CPTPEngine *)this, a2, 64, 0) )
        {
          v23 |= 2u;
        }
        if ( (this[16].bottom & 2) != 0
          && !PtInRect(this + 243, *(POINT *)(v19 + 40))
          && (*(_QWORD *)a2 - *((_QWORD *)p_right + 10) >= *(_QWORD *)&this[6].left
                                                         * (unsigned __int64)(unsigned int)this[14].top
                                                         / 0x3E8
           || *((_DWORD *)a2 + 12) == 1
           || !(unsigned int)CPTPEngine::FindContactToBreakSuperCurtains(
                               (CPTPEngine *)this,
                               a2,
                               (struct CContactState *)p_right)) )
        {
          v23 |= 1u;
        }
        if ( v23 || (v24 & 0x40000) != 0 )
        {
          *((_DWORD *)v19 + 3) = 0;
        }
      }
      p_right[75] = v23;
      if ( *((_DWORD *)v19 + 3) )
      {
        CPTPEngine::UpdateTPStateIndicator(
          this,
          a2,
          (struct CContactState *)p_right,
          (struct PTPEnginePointerNode *)v19,
          &v109);
        if ( (*p_right & 2) != 0 )
        {
          ++v101;
          *(_OWORD *)((char *)v126 + 8) = 0LL;
          v102 = v104;
          *(_QWORD *)&v126[0] = *(_QWORD *)a2;
          v99 = 1;
          v106 = v126[0];
          v107 = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)((char *)v126 + 8), *(__m128d *)((char *)v126 + 8));
          CBasePTPEngine::SendTelemetryOutput((__int64)this, 3, (__int64)&v106);
        }
        else if ( this[227].bottom != 1 )
        {
          p_right[1] &= ~8u;
        }
        if ( (*((_DWORD *)v19 + 3) & 0x40000) == 0 )
        {
          ++v97;
        }
      }
      else if ( (v24 & 0x2000006) != 0 )
      {
        ++this[227].left;
      }
      else
      {
        v25 = *p_right;
        if ( (*p_right & 1) != 0 )
        {
          v123 = 0LL;
          v124 = 0LL;
          v125 = 0LL;
          CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)&v124);
          v25 = *p_right & 0xFFFFFFFE;
        }
        *p_right = v25 & 0xDFFFFFFF;
      }
      v19 += 96;
      ++v108;
    }
    while ( v108 < *((_DWORD *)a2 + 12) );
    v20 = this[227].bottom;
    v18 = v20;
    v3 = v109;
    v4 = v101;
    v5 = v99;
  }
  this[226].right = 0;
  v26 = (char *)a2 + 56;
  v27 = 0;
  if ( *((_DWORD *)a2 + 12) )
  {
    v28 = (char *)a2 + 68;
    do
    {
      v29 = 25LL * (unsigned int)(*((_DWORD *)v28 - 2) % this[1].left);
      v30 = this[v29 + 75].right;
      if ( (v30 & 1) != 0 )
      {
        v31 = this[v29 + 75].right;
        if ( (*(_DWORD *)v28 & 0x40000) == 0 && (v30 & 0x80u) != 0 )
        {
          ++this[226].right;
          v31 = this[v29 + 75].right;
        }
        if ( v5 )
        {
          *(_QWORD *)&this[v29 + 78].right = *(_QWORD *)(v28 + 28);
          *(_QWORD *)&this[v29 + 83].right = *(_QWORD *)a2;
          this[v29 + 84].left = *((_DWORD *)a2 + 6);
          this[v29 + 75].right = v31 & 0xFFF7FFFF;
        }
      }
      v28 += 96;
      ++v27;
    }
    while ( v27 < *((_DWORD *)a2 + 12) );
    v20 = this[227].bottom;
    v18 = v20;
  }
  p_bottom = (unsigned int *)&this[225].bottom;
  this[226].bottom = v97 - this[226].right;
  v33 = this[225].bottom;
  if ( !v33 || v18 == 1 )
  {
    v34 = 0;
    if ( !v33 )
    {
      v18 = v20;
    }
  }
  else
  {
    v34 = 1;
  }
  v35 = v18;
  if ( v97 < 2 || v18 == 3 || this[227].right || v34 )
  {
    v37 = v18;
    if ( v97 < 2 )
    {
      goto LABEL_86;
    }
    GestureAndMarkGesturingContactsAsNonResting = 0;
  }
  else
  {
    GestureAndMarkGesturingContactsAsNonResting = CPTPEngine::FindGestureAndMarkGesturingContactsAsNonResting(
                                                    (CPTPEngine *)this,
                                                    a2);
    v100 = GestureAndMarkGesturingContactsAsNonResting;
    v35 = this[227].bottom;
    v37 = v35;
  }
  v18 = v35;
  if ( v35 == 2 )
  {
    v38 = (unsigned int)this[225].right;
    if ( (this[25 * v38 + 75].right & 0x4000000) != 0
      || *(_QWORD *)a2 - *(_QWORD *)&this[25 * v38 + 82].left < *(_QWORD *)&this[6].left
                                                              * (unsigned __int64)(unsigned int)this[24].bottom
                                                              / 0x3E8 )
    {
      v39 = v99;
      v18 = 2;
      if ( !v99 )
      {
        goto LABEL_87;
      }
      this[227].bottom = 1;
      CPTPEngine::ResetDragThresholds((CPTPEngine *)this, a2);
      v18 = this[227].bottom;
    }
    else
    {
      v18 = v37;
      v100 = GestureAndMarkGesturingContactsAsNonResting;
    }
  }
LABEL_86:
  v39 = v99;
LABEL_87:
  if ( (v103 || v39) && v18 == 1 )
  {
    CPTPEngine::ResetDragThresholds((CPTPEngine *)this, a2);
    v40 = &this[75].bottom;
    v41 = 6LL;
    do
    {
      if ( (*(v40 - 1) & 1) != 0
        && *(_QWORD *)a2 - *(_QWORD *)(v40 + 17) >= *(_QWORD *)&this[6].left
                                                  * (unsigned __int64)(unsigned int)this[14].left
                                                  / 0x3E8 )
      {
        *v40 &= ~1u;
      }
      v40 += 100;
      --v41;
    }
    while ( v41 );
    p_bottom = (unsigned int *)&this[225].bottom;
    v4 = v101;
  }
  if ( v3 && *((_DWORD *)a2 + 12) == 1 )
  {
    CBasePTPEngine::SendInertiaOutput((__int64)this, 2);
  }
  v42 = 0;
  if ( !this[244].right || !v4 )
  {
    goto LABEL_112;
  }
  if ( v4 == 1 && this[244].bottom )
  {
    v43 = v102;
    v44 = v102;
    v45 = *(_QWORD *)&this[230].left - *(_QWORD *)&this[25 * v102 + 76].right;
    v46 = HIDWORD(*(_QWORD *)&this[230].left) - HIDWORD(*(_QWORD *)&this[25 * v102 + 76].right);
    if ( v46 * v46 + v45 * v45 <= (unsigned __int64)(unsigned int)(this[15].left * this[15].left) )
    {
      v42 = 1;
      goto LABEL_107;
    }
  }
  else
  {
    v43 = v102;
  }
  v44 = v43;
LABEL_107:
  if ( this[245].left && !v42 )
  {
    this[246].left &= ~8u;
  }
  CPTPEngine::CancelMouseUpTimer((CPTPEngine *)this, v42 ^ 1);
  if ( v42 )
  {
    *p_bottom = this[245].left;
    this[245].left = 0;
    this[25 * v44 + 75].right |= 0x4000u;
  }
LABEL_112:
  if ( this[227].bottom == 1 && *p_bottom && this[226].bottom > 1u )
  {
    CPTPEngine::SendMouseUpIfPending((CPTPEngine *)this, p_bottom);
  }
  if ( this[244].right )
  {
    v47 = 0;
    for ( j = (CPTPEngine *)&this[75].right; j != (CPTPEngine *)&this[225].right; j = (CPTPEngine *)((char *)j + 400) )
    {
      v49 = *(_DWORD *)j;
      if ( (*(_DWORD *)j & 1) != 0 && (v49 & 0x80u) != 0 && (v49 & 4) != 0 )
      {
        v47 = 1;
      }
    }
    if ( this[226].bottom || v47 )
    {
      CPTPEngine::CancelMouseUpTimer((CPTPEngine *)this, 1);
    }
  }
  if ( this[226].bottom > 2u )
  {
    this[246].left |= 0x100000u;
  }
  v50 = 0;
  if ( *((_DWORD *)a2 + 12) )
  {
    while ( 1 )
    {
      v51 = *((_DWORD *)v26 + 3);
      v52 = *((_DWORD *)v26 + 1) % this[1].left;
      v53 = &this[25 * v52 + 75].right;
      if ( v51 )
      {
        break;
      }
LABEL_161:
      ++v50;
      v26 += 96;
      if ( v50 >= *((_DWORD *)a2 + 12) )
      {
        goto LABEL_162;
      }
    }
    if ( (*v53 & 0x80000) != 0 && (this[227].bottom != 2 || v52 != this[225].right) )
    {
      v114 = 1;
      v122 = (struct CContactState *)&this[25 * v52 + 75].right;
    }
    v54 = this[227].bottom;
    if ( v54 == 2 && v52 == this[225].right )
    {
      v55 = v97;
      if ( (v51 & 0x40000) == 0 )
      {
        goto LABEL_145;
      }
      this[246].left &= ~0x2000000u;
      v54 = 1;
      this[227].bottom = 1;
      if ( !v97 )
      {
        goto LABEL_145;
      }
      CPTPEngine::ResetDragThresholds((CPTPEngine *)this, a2);
      v56 = (struct CContactState *)&this[75].right;
      v57 = 6LL;
      do
      {
        if ( (*(_DWORD *)v56 & 1) != 0 )
        {
          CPTPEngine::SetContactRestingState((CPTPEngine *)this, v56, 1);
          *((_DWORD *)v56 + 1) &= ~1u;
        }
        v56 = (struct CContactState *)((char *)v56 + 400);
        --v57;
      }
      while ( v57 );
      v54 = this[227].bottom;
    }
    v55 = v97;
LABEL_145:
    if ( *p_bottom )
    {
      if ( v54 == 5 && (*((_DWORD *)v26 + 3) & 0x40000) == 0 && v55 == 1 )
      {
        v58 = *v53;
        if ( (*v53 & 0x80u) != 0 && (v58 & 4) == 0 && (v58 & 0x2000) == 0 && (v58 & 0x4000) == 0 && (v58 & 0x8000) == 0 )
        {
          this[227].bottom = 1;
          CPTPEngine::SendMouseUpIfPending((CPTPEngine *)this, p_bottom);
        }
      }
      if ( *p_bottom && (*((_DWORD *)v26 + 3) & 0x40000) != 0 && (*v53 & 0x8000) != 0 )
      {
        this[227].bottom = 1;
        CPTPEngine::SendMouseUpIfPending((CPTPEngine *)this, p_bottom);
      }
    }
    if ( this[227].bottom == 2 )
    {
      this[246].left |= 0x2000000u;
    }
    goto LABEL_161;
  }
LABEL_162:
  v59 = v97;
  if ( (unsigned int)CPTPEngine::ProcessTapsFor3orMoreContacts((CPTPEngine *)this, a2, v97) )
  {
    goto LABEL_251;
  }
  v60 = this[227].left + v97;
  if ( v60 > 1 && (this[246].left & 0x200000) == 0 && (v99 || v103) )
  {
    v61 = this[1].left;
    if ( v61 )
    {
      v62 = 1;
      v63 = &this[80].right;
      v64 = v61;
      do
      {
        if ( (*(v63 - 20) & 0x20000000) != 0 && (v63[55] & 0xFFFFFFFB) == 0 && v62 < v61 )
        {
          v65 = &this[25 * v62 + 80].right;
          v66 = v61 - v62;
          do
          {
            v67 = *(v65 - 20);
            if ( (v67 & 0x20000000) != 0 && (v65[55] & 0xFFFFFFFB) == 0 )
            {
              v68 = (*(v63 - 20) & 2) != 0 || *(_QWORD *)v63 == *(_QWORD *)a2;
              v69 = (v67 & 2) != 0 || *(_QWORD *)v65 == *(_QWORD *)a2;
              if ( v68 || v69 )
              {
                v70 = *(_QWORD *)v65 - *(_QWORD *)v63;
                if ( *(_QWORD *)v65 <= *(_QWORD *)v63 )
                {
                  v70 = *(_QWORD *)v63 - *(_QWORD *)v65;
                }
                if ( v70 <= *(_QWORD *)&this[6].left * (unsigned __int64)(unsigned int)this[14].top / 0x3E8 )
                {
                  this[246].left |= 0x200000u;
                }
              }
            }
            v65 += 100;
            --v66;
          }
          while ( v66 );
        }
        v63 += 100;
        ++v62;
        --v64;
      }
      while ( v64 );
    }
  }
  v71 = this[246].left;
  if ( (v71 & 0x200000) != 0 && v60 == 1 )
  {
    v71 &= 0xFF9FFFFF;
    this[246].left = v71;
  }
  if ( (v71 & 0x2000) != 0 && (unsigned int)CPTPEngine::Process2FingerTap((CPTPEngine *)this, a2, v118) )
  {
LABEL_250:
    v59 = v97;
LABEL_251:
    v73 = 6LL;
    goto LABEL_252;
  }
  v2 = v110;
LABEL_197:
  if ( !(unsigned int)CPTPEngine::DoTPButtonProcessing(this, a2, v2, v97, &v111)
    || !(unsigned int)CPTPEngine::DoTPDiscreteButtonProcessing((CPTPEngine *)this, a2, &v112, &v113) )
  {
    goto LABEL_250;
  }
  if ( v2 )
  {
    v73 = 6LL;
    goto LABEL_287;
  }
  if ( v111 || v112 || v113 )
  {
    v72 = this[227].bottom;
    if ( v72 != 3 )
    {
      v73 = 6LL;
      if ( v72 != 6 )
      {
        goto LABEL_242;
      }
    }
  }
  v74 = this[227].bottom;
  v75 = this[225].bottom && v74 != 1;
  v76 = v119;
  v77 = !v119 && !v120 && !v105 && !v75 && v114;
  v78 = this[226].bottom;
  if ( v78 == 2 && (v79 = this[227].bottom, v74 = v79, v79 != 3) && (this[246].left & 0x2000000) == 0 && v77 && v100 )
  {
    v80 = 1;
  }
  else
  {
    v81 = 0;
    v80 = 0;
    v79 = v74;
    if ( v78 != 2 || !v77 && !*((_DWORD *)a2 + 10) )
    {
      goto LABEL_226;
    }
  }
  v81 = 1;
LABEL_226:
  v82 = 0;
  if ( v79 != 3 && (v80 || v81) )
  {
    CPTPEngine::MarkRecentlyTrackedContactsAsNonResting((CPTPEngine *)this, a2, v122);
    v78 = this[226].bottom;
    if ( v78 == 2 )
    {
      v82 = 1;
    }
  }
  v83 = this[227].bottom;
  if ( v83 == 3 || v82 )
  {
    this[246].left &= ~0x2000000u;
    v84 = 3;
  }
  else
  {
    v84 = 1;
  }
  if ( (unsigned int)(v78 - 3) <= 1 && v84 != 3 && v77 )
  {
    v73 = 6LL;
    goto LABEL_244;
  }
  v73 = 6LL;
  if ( v83 == 6 )
  {
LABEL_244:
    CPTPEngine::MarkRecentlyTrackedContactsAsNonResting((CPTPEngine *)this, a2, v122);
LABEL_245:
    CPTPEngine::DoGestureProcessing((CPTPEngine *)this, a2, &v115);
    goto LABEL_242;
  }
  if ( v84 != 1 )
  {
    goto LABEL_245;
  }
  if ( this[226].bottom >= 2u )
  {
    this[227].bottom = 1;
LABEL_242:
    v59 = v97;
LABEL_252:
    v85 = v98;
    goto LABEL_253;
  }
  v85 = v98;
  v86 = v76 == 0;
  v59 = v97;
  if ( v86 && !v75 )
  {
    CPTPEngine::DoTPMouseProcessing((__int64)this, (__int64 *)a2, v97, v98);
  }
LABEL_253:
  v87 = 0;
  if ( *((_DWORD *)a2 + 12) )
  {
    v88 = (char *)a2 + 68;
    do
    {
      v89 = 25LL * (unsigned int)(*((_DWORD *)v88 - 2) % this[1].left);
      if ( (this[v89 + 75].right & 1) != 0 && *(_DWORD *)v88 )
      {
        if ( (*(_DWORD *)v88 & 0x40000) != 0 )
        {
          if ( this[227].bottom == 2 && *((_DWORD *)v88 - 2) % this[1].left == this[225].right )
          {
            this[246].left &= ~0x2000000u;
          }
          v90 = this[v89 + 75].right & 0xFFFFFFFE;
          this[v89 + 75].right = v90;
          if ( (*(_DWORD *)v88 & 0x2000000) != 0 )
          {
            ++this[227].left;
          }
          else
          {
            this[v89 + 75].right = v90 & 0xDFFFFFFF;
          }
        }
        else
        {
          *(_QWORD *)&this[v89 + 81].left = *(_QWORD *)(v88 + 68);
          *(_QWORD *)&this[v89 + 77].right = *(_QWORD *)(v88 + 28);
        }
      }
      v88 += 96;
      ++v87;
    }
    while ( v87 < *((_DWORD *)a2 + 12) );
  }
  v91 = -__CFSHR__(this[246].left, 19);
  if ( __CFSHR__(this[246].left, 19) != v121 )
  {
    LODWORD(v117) = 0;
    v116 = 0LL;
    v92 = 2;
    if ( !v91 )
    {
      v92 = 3;
    }
    CBasePTPEngine::SendEtwOutput((__int64)this, v92, (__int64)&v116);
  }
  if ( this[227].bottom != 2 )
  {
    this[246].left &= ~0x800000u;
  }
  for ( k = 0; k < 6; ++k )
  {
    if ( (this[25 * k + 75].right & 1) != 0 )
    {
      goto LABEL_283;
    }
  }
  this[246].left &= 0xE78FFFFF;
  v86 = this[225].bottom == 0;
  this[227].bottom = 1;
  if ( !v86 )
  {
    CPTPEngine::SendMouseUpIfPending((CPTPEngine *)this, (unsigned int *)&this[225].bottom);
  }
  if ( v85 == 2 )
  {
    v94 = 25LL * (unsigned int)this[225].right;
    if ( (this[v94 + 75].right & 0x800) != 0
      && (__int64)((unsigned __int64)(1000LL * (*(_QWORD *)&this[v94 + 81].left - *(_QWORD *)&this[v94 + 82].left))
                 / *(_QWORD *)&this[6].left) >= (unsigned int)this[34].left )
    {
      *(_QWORD *)&this[244].left = *(_QWORD *)&this[v94 + 81].left;
    }
  }
  v106 = *(unsigned __int64 *)a2;
  v107 = *(_OWORD *)&_mm_unpackhi_pd((__m128d)0LL, (__m128d)0LL);
  CBasePTPEngine::SendTelemetryOutput((__int64)this, 1, (__int64)&v106);
LABEL_283:
  if ( v115 )
  {
    this[246].left &= 0xFF9FFFFF;
    this[227].bottom = 1;
    *(_QWORD *)&this[241].left = *(_QWORD *)a2;
  }
  this[226].left = v59;
LABEL_287:
  v95 = &this[75].right;
  do
  {
    if ( (*v95 & 0x20000000) != 0 && *((_QWORD *)v95 + 48) != *(_QWORD *)a2 )
    {
      v123 = 0LL;
      v106 = 0LL;
      v107 = 0LL;
      CBasePTPEngine::SendTelemetryOutput((__int64)this, 11, (__int64)&v106);
      *v95 &= 0xDFFFFFFE;
    }
    v95 += 100;
    --v73;
  }
  while ( v73 );
  if ( (unsigned int)CPTPEngine::IsTouchpadActive((CPTPEngine *)this) )
  {
    if ( (v96 & 1) != 0 || (v96 & 2) != 0 || (v96 & 4) != 0 || this[244].right || this[227].bottom != 1 )
    {
      v6 = 0;
    }
    else if ( v96 >= 0 )
    {
      v123 = 0LL;
      v106 = 0LL;
      v107 = 0LL;
      CBasePTPEngine::SendTelemetryOutput((__int64)this, 10, (__int64)&v106);
      v96 = this[246].left & 0xA78FFFFF | 0x40000000;
    }
    this[246].left = (v6 << 31) | v96 & 0x7FFFFFFF;
  }
  else
  {
    v123 = 0LL;
    v106 = 0LL;
    this[246].left = v96 | 0x80000000;
    v107 = 0LL;
    CBasePTPEngine::SendTelemetryOutput((__int64)this, 9, (__int64)&v106);
  }
}
