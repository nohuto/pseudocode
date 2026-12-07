/*
 * XREFs of ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 * Callers:
 *     ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetNumBytesToTrim@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXPEA_K_N1@Z
 *     ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?SendWnfNotificationToProcess@VIDMM_GLOBAL@@KAJPEAVVIDMM_PROCESS@@PEBU_WNF_STATE_NAME@@PEAXK@Z
 *     ?SetTimeout@VIDMM_WORKER_THREAD@@QEAAX_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::HandleTrimWnf(VIDMM_GLOBAL *this, char a2)
{
  struct _KTHREAD *v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // r10
  struct _RTL_BALANCED_NODE *v11; // rax
  _QWORD *i; // r9
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  _QWORD **v20; // rcx
  _QWORD *v21; // rax
  _QWORD *j; // rcx
  struct _RTL_BALANCED_NODE *v23; // rax
  _QWORD *k; // rcx
  __int64 v25; // rdx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  _QWORD **v32; // rdx
  _QWORD *v33; // rax
  _QWORD *m; // rdx
  __int64 v35; // rcx
  signed __int64 v36; // rax
  char v37; // r15
  __int64 v38; // rcx
  __int64 v39; // rbx
  char v40; // r12
  char v41; // r14
  __int64 v42; // rcx
  __int64 v43; // r8
  struct _KTHREAD *v44; // rcx
  char v45; // r8
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rcx
  unsigned __int64 *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  struct _KTHREAD **n; // r15
  int v52; // ebx
  char IsHighPriorityProcess; // al
  bool v54; // cc
  unsigned __int64 v55; // r12
  struct VIDMM_PROCESS *v56; // rsi
  __int64 v57; // rax
  int v58; // eax
  signed __int64 v59; // rcx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rcx
  signed __int64 v62; // rcx
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // r8
  int v67; // r9d
  __int64 v68; // rbx
  __int64 v69; // rcx
  __int64 v70; // r8
  unsigned __int64 *v71; // rcx
  __int64 v73; // [rsp+58h] [rbp-41h]
  __int64 v74; // [rsp+60h] [rbp-39h]
  unsigned __int64 v75; // [rsp+68h] [rbp-31h] BYREF
  __int64 v76; // [rsp+70h] [rbp-29h]
  _BYTE v77[8]; // [rsp+78h] [rbp-21h] BYREF
  PULONG_PTR PushLock; // [rsp+80h] [rbp-19h]
  int v79; // [rsp+88h] [rbp-11h]
  struct _KTHREAD *v80; // [rsp+90h] [rbp-9h]
  _BYTE v81[8]; // [rsp+98h] [rbp-1h] BYREF
  PULONG_PTR v82; // [rsp+A0h] [rbp+7h]
  int v83; // [rsp+A8h] [rbp+Fh]
  _BYTE v84[20]; // [rsp+B0h] [rbp+17h] BYREF
  int v85; // [rsp+C4h] [rbp+2Bh]

  v2 = (struct _KTHREAD *)*((_QWORD *)this + 579);
  v3 = -1LL;
  v80 = v2;
  v74 = -1LL;
  v5 = -1LL;
  v76 = -1LL;
  ExAcquirePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
  v6 = *((unsigned int *)this + 1754);
  if ( (_DWORD)v6 )
  {
    v7 = *((_QWORD *)this + 5028);
    v8 = 0LL;
    v75 = v7;
    v9 = 0LL;
    v10 = (unsigned int)v6;
    v73 = v6;
    while ( (*(_BYTE *)(v7 + v9 + 520) & 1) != 0 )
    {
      v11 = VIDMM_PARTITION::_PartitionTree;
      for ( i = 0LL; v11; v11 = v11->Children[0] )
      {
        i = v11->Children;
      }
      if ( i )
      {
        while ( 1 )
        {
          v13 = *(_QWORD *)(i[5] + 384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + 24);
          v14 = *(_QWORD *)(v13 + v8 + 16);
          if ( v14 )
          {
            break;
          }
LABEL_17:
          v20 = (_QWORD **)i[1];
          v21 = i;
          if ( v20 )
          {
            i = (_QWORD *)i[1];
            for ( j = *v20; j; j = (_QWORD *)*j )
            {
              i = j;
            }
          }
          else
          {
            for ( i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL); i; i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( (_QWORD *)*i == v21 )
              {
                break;
              }
              v21 = i;
            }
          }
          if ( !i )
          {
            v7 = v75;
            goto LABEL_22;
          }
        }
        v15 = 100LL * *(_QWORD *)(v13 + v8 + 120);
        if ( v14 == 3971335373 )
        {
          v16 = v15 / 0xECB5C4CD;
        }
        else
        {
          v16 = v15 / v14;
        }
        v17 = 100 - v16;
        if ( (__int64)(100 - v16) <= (unsigned int)dword_1C00764B4 )
        {
          if ( v17 <= (unsigned int)dword_1C00764B8 )
          {
            v18 = (unsigned int)dword_1C00764C8;
            v19 = (unsigned int)dword_1C00764C4;
            goto LABEL_13;
          }
          v18 = (unsigned int)dword_1C00764C8
              + (v17 - (unsigned int)dword_1C00764B8)
              * (unsigned int)(dword_1C00764C4 - dword_1C00764C8)
              / (unsigned int)(dword_1C00764B4 - dword_1C00764B8);
        }
        else
        {
          v18 = (unsigned int)dword_1C00764BC;
        }
        v19 = (unsigned int)dword_1C00764C0;
LABEL_13:
        if ( v3 >= v18 )
        {
          v3 = v18;
        }
        if ( v5 >= v19 )
        {
          v5 = v19;
        }
        goto LABEL_17;
      }
LABEL_23:
      if ( (*(_BYTE *)(v7 + v9 + 544) & 1) != 0 )
      {
        v23 = VIDMM_PARTITION::_PartitionTree;
        for ( k = 0LL; v23; v23 = v23->Children[0] )
        {
          k = v23->Children;
        }
        if ( k )
        {
          while ( 1 )
          {
            v25 = *(_QWORD *)(k[5] + 384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + 24);
            v26 = *(_QWORD *)(v8 + v25 + 16);
            if ( v26 )
            {
              break;
            }
LABEL_37:
            v32 = (_QWORD **)k[1];
            v33 = k;
            if ( v32 )
            {
              k = (_QWORD *)k[1];
              for ( m = *v32; m; m = (_QWORD *)*m )
              {
                k = m;
              }
            }
            else
            {
              for ( k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL); k; k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL) )
              {
                if ( (_QWORD *)*k == v33 )
                {
                  break;
                }
                v33 = k;
              }
            }
            if ( !k )
            {
              v7 = v75;
              v10 = v73;
              goto LABEL_42;
            }
          }
          v27 = 100LL * *(_QWORD *)(v8 + v25 + 120);
          if ( v26 == 3971335373 )
          {
            v28 = v27 / 0xECB5C4CD;
          }
          else
          {
            v28 = v27 / v26;
          }
          v29 = 100 - v28;
          if ( (__int64)(100 - v28) > (unsigned int)dword_1C00764B4 )
          {
            v30 = (unsigned int)dword_1C00764BC;
            goto LABEL_32;
          }
          if ( v29 > (unsigned int)dword_1C00764B8 )
          {
            v30 = (unsigned int)dword_1C00764C8
                + (v29 - (unsigned int)dword_1C00764B8)
                * (unsigned int)(dword_1C00764C4 - dword_1C00764C8)
                / (unsigned int)(dword_1C00764B4 - dword_1C00764B8);
LABEL_32:
            v31 = (unsigned int)dword_1C00764C0;
          }
          else
          {
            v30 = (unsigned int)dword_1C00764C8;
            v31 = (unsigned int)dword_1C00764C4;
          }
          if ( v3 >= v30 )
          {
            v3 = v30;
          }
          if ( v5 >= v31 )
          {
            v5 = v31;
          }
          goto LABEL_37;
        }
        goto LABEL_42;
      }
      v47 = *(_QWORD *)(v7 + v9 + 912);
      if ( v47 )
      {
        v62 = 100 - 100LL * *(_QWORD *)(v7 + v9 + 1016) / v47;
        if ( v62 > (unsigned int)dword_1C00764B4 )
        {
          v63 = (unsigned int)dword_1C00764BC;
          goto LABEL_134;
        }
        v10 = v73;
        if ( v62 > (unsigned int)dword_1C00764B8 )
        {
          v63 = (unsigned int)dword_1C00764C8
              + (v62 - (unsigned int)dword_1C00764B8)
              * (unsigned int)(dword_1C00764C4 - dword_1C00764C8)
              / (unsigned int)(dword_1C00764B4 - dword_1C00764B8);
          v7 = v75;
LABEL_134:
          v64 = (unsigned int)dword_1C00764C0;
        }
        else
        {
          v63 = (unsigned int)dword_1C00764C8;
          v64 = (unsigned int)dword_1C00764C4;
        }
        if ( v3 < v63 )
        {
          v63 = v3;
        }
        v3 = v63;
        if ( v5 >= v64 )
        {
          v5 = v64;
        }
      }
LABEL_42:
      v9 += 1616LL;
      v8 += 344LL;
      v73 = --v10;
      if ( !v10 )
      {
        v2 = v80;
        v76 = v5;
        v74 = v3;
        goto LABEL_44;
      }
    }
    v46 = *(_QWORD *)(v7 + v9 + 568);
    if ( !v46 )
    {
      goto LABEL_23;
    }
    v59 = 100 - 100LL * *(_QWORD *)(v7 + v9 + 672) / v46;
    if ( v59 <= (unsigned int)dword_1C00764B4 )
    {
      if ( v59 <= (unsigned int)dword_1C00764B8 )
      {
        v60 = (unsigned int)dword_1C00764C8;
        v61 = (unsigned int)dword_1C00764C4;
        goto LABEL_122;
      }
      v60 = (unsigned int)dword_1C00764C8
          + (v59 - (unsigned int)dword_1C00764B8)
          * (unsigned int)(dword_1C00764C4 - dword_1C00764C8)
          / (unsigned int)(dword_1C00764B4 - dword_1C00764B8);
      v7 = v75;
    }
    else
    {
      v60 = (unsigned int)dword_1C00764BC;
    }
    v61 = (unsigned int)dword_1C00764C0;
LABEL_122:
    if ( v3 < v60 )
    {
      v60 = v3;
    }
    v3 = v60;
    if ( v5 >= v61 )
    {
      v5 = v61;
    }
LABEL_22:
    v10 = v73;
    goto LABEL_23;
  }
LABEL_44:
  ExReleasePushLockSharedEx(&VIDMM_PARTITION::_PartitionLock, 0);
  v35 = *((_QWORD *)this + 5559);
  if ( v35 && (__int64)v3 > (__int64)v2 - v35 )
  {
    v36 = (signed __int64)v2 - v35 - v3;
    v37 = 0;
  }
  else
  {
    *((_QWORD *)this + 5559) = v2;
    v36 = -(__int64)v3;
    v37 = 1;
  }
  v38 = *((_QWORD *)this + 5560);
  if ( v38 && (__int64)v5 > (__int64)v2 - v38 )
  {
    v39 = (__int64)v2 - v38 - v5;
    if ( v36 > v39 )
    {
      v39 = v36;
    }
    v40 = 0;
  }
  else
  {
    *((_QWORD *)this + 5560) = v2;
    v39 = -(__int64)v5;
    v40 = 1;
    if ( v36 > -(__int64)v5 )
    {
      v39 = v36;
    }
  }
  v41 = 0;
  PushLock = (PULONG_PTR)((char *)this + 41072);
  if ( this != (VIDMM_GLOBAL *)-41072LL && *((struct _KTHREAD **)this + 5135) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    DxgkLogInternalTriageEvent(
      v65,
      262146LL,
      v66,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1453LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx(PushLock, 0) )
  {
    if ( bTracingEnabled )
    {
      v67 = *((_DWORD *)PushLock + 6);
      if ( v67 != -1 && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v42, (const EVENT_DESCRIPTOR *)"g", v43, v67);
      }
    }
    ExAcquirePushLockSharedEx(PushLock, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)PushLock + 4);
  v79 = 1;
  if ( !v37 )
  {
    if ( !v40 )
    {
      VIDMM_WORKER_THREAD::SetTimeout(*(_QWORD *)this, v39, 5);
      goto LABEL_59;
    }
    v44 = (VIDMM_GLOBAL *)((char *)this + 44504);
    goto LABEL_80;
  }
  v49 = *((_QWORD *)this + 578);
  v44 = (VIDMM_GLOBAL *)((char *)this + 44504);
  if ( *((_QWORD *)this + 5561) == v49 )
  {
    ++*(_DWORD *)v44;
  }
  else
  {
    *(_DWORD *)v44 = 0;
    *((_QWORD *)this + 5561) = v49;
  }
  if ( v40 )
  {
LABEL_80:
    v50 = *((_QWORD *)this + 578);
    if ( *((_QWORD *)this + 5562) == v50 )
    {
      ++*((_DWORD *)this + 11127);
    }
    else
    {
      *((_DWORD *)this + 11127) = 0;
      *((_QWORD *)this + 5562) = v50;
    }
  }
  if ( *(_DWORD *)v44 <= 1u || *((_DWORD *)this + 11127) <= 1u )
  {
    v41 = 1;
    VIDMM_WORKER_THREAD::SetTimeout(*(_QWORD *)this, v39, 5);
    v45 = a2;
    goto LABEL_84;
  }
LABEL_59:
  v45 = a2;
  if ( !a2 )
  {
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v77);
    return;
  }
LABEL_84:
  for ( n = (struct _KTHREAD **)*((_QWORD *)this + 5140);
        n != (struct _KTHREAD **)((char *)this + 41120);
        n = (struct _KTHREAD **)*n )
  {
    v52 = 0;
    if ( !v41 )
    {
      goto LABEL_94;
    }
    v44 = (struct _KTHREAD *)*((_QWORD *)n[2] + 4);
    if ( !v44 )
    {
      goto LABEL_94;
    }
    if ( (!*((_BYTE *)v44 + 337) || (*((_DWORD *)v44 + 106) & 2) != 0) && (*((_DWORD *)v44 + 106) & 1) == 0 )
    {
      goto LABEL_94;
    }
    IsHighPriorityProcess = DXGPROCESS::IsHighPriorityProcess(v44);
    v44 = n[61];
    if ( IsHighPriorityProcess )
    {
      if ( v44 )
      {
        v54 = v76 <= v2 - v44;
LABEL_92:
        if ( !v54 )
        {
          goto LABEL_94;
        }
      }
    }
    else if ( v44 )
    {
      v54 = v74 <= v2 - v44;
      goto LABEL_92;
    }
    v52 = 1;
    n[61] = v2;
LABEL_94:
    v55 = 0LL;
    v75 = 0LL;
    if ( v45 )
    {
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v81, n + 42, 0);
      DXGPUSHLOCK::AcquireShared(v82);
      v83 = 1;
      VIDMM_PROCESS_ADAPTER_INFO::GetNumBytesToTrim((VIDMM_PROCESS_ADAPTER_INFO *)(n - 3), &v75, 0, 1u);
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v81);
      v55 = v75;
      v45 = a2;
      if ( v75 )
      {
        v52 |= 4u;
      }
    }
    if ( v52 )
    {
      v56 = n[2];
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v44) + 24) = *(_QWORD *)v56;
      }
      v85 = 0;
      v57 = *((_QWORD *)this + 3);
      *(_OWORD *)&v84[4] = 0LL;
      *(_QWORD *)v84 = *(_QWORD *)(v57 + 404);
      *(_DWORD *)&v84[16] = v52;
      *(_QWORD *)&v84[8] = v55;
      v58 = VIDMM_GLOBAL::SendWnfNotificationToProcess(v56, *(struct _WNF_STATE_NAME **)v84, v84);
      if ( v58 < 0 )
      {
        v68 = v58;
        WdLogSingleEntry1(1LL, v58);
        DxgkLogInternalTriageEvent(
          v69,
          0x40000LL,
          v70,
          (__int64)L"Failed to send trim WNF to user mode, error 0x%I64x",
          v68,
          0LL,
          0LL,
          0LL);
      }
      v45 = a2;
    }
  }
  if ( v79 == 1 )
  {
    v48 = PushLock;
    v79 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v48, 0);
LABEL_67:
    KeLeaveCriticalRegion();
    return;
  }
  if ( v79 == 2 )
  {
    v71 = PushLock;
    v79 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v71, 0);
    goto LABEL_67;
  }
}
