/*
 * XREFs of MiLogHotPatchRundown
 * Callers:
 *     MiTracingEnabledCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiFillLogProcessInfo
 *     MiGetProcessHotPatchContext
 *     MiIsActiveSystemHotPatch
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     PsGetNextProcess
 *     PsGetProcessId
 */

_EX_RUNDOWN_REF *MiLogHotPatchRundown()
{
  _EX_RUNDOWN_REF *result; // rax
  struct _KTHREAD *CurrentThread; // r15
  __int64 v2; // rbx
  _QWORD *v3; // rax
  unsigned __int64 i; // rbx
  __int64 v5; // r8
  __int64 v6; // r10
  _QWORD **v7; // rax
  unsigned __int64 v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  unsigned __int64 k; // rdi
  _QWORD *v12; // rax
  unsigned __int64 j; // rbx
  __int64 v14; // r8
  __int64 v15; // r10
  int v16; // eax
  _QWORD **v17; // rax
  unsigned __int64 v18; // rcx
  _QWORD *v19; // rcx
  _QWORD **v20; // rax
  unsigned __int64 v21; // rcx
  _QWORD *v22; // rcx
  bool v23; // zf
  _QWORD *v24; // rax
  unsigned __int64 m; // rbx
  __int64 v26; // r8
  __int64 v27; // r10
  _QWORD **v28; // rax
  unsigned __int64 v29; // rcx
  _QWORD *v30; // rcx
  PVOID *n; // rbx
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r10
  _QWORD *ii; // rcx
  __int64 v37; // r9
  __int64 *ProcessHotPatchContext; // r14
  __int64 v39; // rsi
  __int64 *jj; // rsi
  __int64 v41; // r12
  int v42; // ecx
  __int64 v43; // r8
  __int64 v44; // rbx
  int v45; // [rsp+28h] [rbp-E0h]
  int v46; // [rsp+30h] [rbp-D8h]
  int v47; // [rsp+48h] [rbp-C0h] BYREF
  int v48; // [rsp+4Ch] [rbp-BCh] BYREF
  int v49; // [rsp+50h] [rbp-B8h] BYREF
  int v50; // [rsp+54h] [rbp-B4h] BYREF
  int v51; // [rsp+58h] [rbp-B0h] BYREF
  int v52; // [rsp+5Ch] [rbp-ACh] BYREF
  int v53; // [rsp+60h] [rbp-A8h] BYREF
  int v54; // [rsp+64h] [rbp-A4h] BYREF
  int v55; // [rsp+68h] [rbp-A0h] BYREF
  int v56; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v57; // [rsp+70h] [rbp-98h] BYREF
  int v58; // [rsp+74h] [rbp-94h] BYREF
  int v59; // [rsp+78h] [rbp-90h] BYREF
  int v60; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int ProcessId; // [rsp+80h] [rbp-88h] BYREF
  int v62; // [rsp+84h] [rbp-84h] BYREF
  int v63; // [rsp+88h] [rbp-80h] BYREF
  int v64; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v65; // [rsp+90h] [rbp-78h] BYREF
  int v66; // [rsp+94h] [rbp-74h] BYREF
  int v67; // [rsp+98h] [rbp-70h] BYREF
  const CHAR *v68; // [rsp+A8h] [rbp-60h] BYREF
  int v69; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v70[3]; // [rsp+B8h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v71; // [rsp+E8h] [rbp-20h] BYREF
  int *v72; // [rsp+108h] [rbp+0h]
  __int64 v73; // [rsp+110h] [rbp+8h]
  int *v74; // [rsp+118h] [rbp+10h]
  __int64 v75; // [rsp+120h] [rbp+18h]
  int *v76; // [rsp+128h] [rbp+20h]
  __int64 v77; // [rsp+130h] [rbp+28h]
  int *v78; // [rsp+138h] [rbp+30h]
  __int64 v79; // [rsp+140h] [rbp+38h]
  int *v80; // [rsp+148h] [rbp+40h]
  __int64 v81; // [rsp+150h] [rbp+48h]
  _DWORD *v82; // [rsp+158h] [rbp+50h]
  __int64 v83; // [rsp+160h] [rbp+58h]
  __int64 v84; // [rsp+168h] [rbp+60h]
  _DWORD v85[2]; // [rsp+170h] [rbp+68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v86; // [rsp+178h] [rbp+70h] BYREF
  int *v87; // [rsp+198h] [rbp+90h]
  __int64 v88; // [rsp+1A0h] [rbp+98h]
  int *v89; // [rsp+1A8h] [rbp+A0h]
  __int64 v90; // [rsp+1B0h] [rbp+A8h]
  int *v91; // [rsp+1B8h] [rbp+B0h]
  __int64 v92; // [rsp+1C0h] [rbp+B8h]
  int *v93; // [rsp+1C8h] [rbp+C0h]
  __int64 v94; // [rsp+1D0h] [rbp+C8h]
  int *v95; // [rsp+1D8h] [rbp+D0h]
  __int64 v96; // [rsp+1E0h] [rbp+D8h]
  _DWORD *v97; // [rsp+1E8h] [rbp+E0h]
  __int64 v98; // [rsp+1F0h] [rbp+E8h]
  PVOID v99; // [rsp+1F8h] [rbp+F0h]
  _DWORD v100[2]; // [rsp+200h] [rbp+F8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v101; // [rsp+208h] [rbp+100h] BYREF
  unsigned int *p_ProcessId; // [rsp+228h] [rbp+120h]
  __int64 v103; // [rsp+230h] [rbp+128h]
  char v104[16]; // [rsp+238h] [rbp+130h] BYREF
  int *v105; // [rsp+248h] [rbp+140h]
  __int64 v106; // [rsp+250h] [rbp+148h]
  int *v107; // [rsp+258h] [rbp+150h]
  __int64 v108; // [rsp+260h] [rbp+158h]
  int *v109; // [rsp+268h] [rbp+160h]
  __int64 v110; // [rsp+270h] [rbp+168h]
  int *v111; // [rsp+278h] [rbp+170h]
  __int64 v112; // [rsp+280h] [rbp+178h]
  int *v113; // [rsp+288h] [rbp+180h]
  __int64 v114; // [rsp+290h] [rbp+188h]
  _DWORD *v115; // [rsp+298h] [rbp+190h]
  __int64 v116; // [rsp+2A0h] [rbp+198h]
  __int64 v117; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v118[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  int *v119; // [rsp+2B8h] [rbp+1B0h]
  __int64 v120; // [rsp+2C0h] [rbp+1B8h]
  struct _EVENT_DATA_DESCRIPTOR v121; // [rsp+2C8h] [rbp+1C0h] BYREF
  int *v122; // [rsp+2E8h] [rbp+1E0h]
  __int64 v123; // [rsp+2F0h] [rbp+1E8h]
  int *v124; // [rsp+2F8h] [rbp+1F0h]
  __int64 v125; // [rsp+300h] [rbp+1F8h]
  _DWORD *v126; // [rsp+308h] [rbp+200h]
  __int64 v127; // [rsp+310h] [rbp+208h]
  __int64 v128; // [rsp+318h] [rbp+210h]
  _DWORD v129[2]; // [rsp+320h] [rbp+218h] BYREF
  unsigned __int64 v130; // [rsp+328h] [rbp+220h]
  int v131; // [rsp+330h] [rbp+228h]
  int v132; // [rsp+334h] [rbp+22Ch]
  struct _EVENT_DATA_DESCRIPTOR v133; // [rsp+338h] [rbp+230h] BYREF
  int *v134; // [rsp+358h] [rbp+250h]
  __int64 v135; // [rsp+360h] [rbp+258h]
  int *v136; // [rsp+368h] [rbp+260h]
  __int64 v137; // [rsp+370h] [rbp+268h]
  _DWORD *v138; // [rsp+378h] [rbp+270h]
  __int64 v139; // [rsp+380h] [rbp+278h]
  __int64 v140; // [rsp+388h] [rbp+280h]
  _DWORD v141[2]; // [rsp+390h] [rbp+288h] BYREF
  _UNKNOWN *retaddr; // [rsp+3D0h] [rbp+2C8h] BYREF

  result = (_EX_RUNDOWN_REF *)&retaddr;
  memset(v70, 0, sizeof(v70));
  v68 = 0LL;
  if ( *(_QWORD *)&qword_140C699A8 && dword_140C6993C )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v2 = KeAbPreAcquire((__int64)&xmmword_140C69908, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_140C69908, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&xmmword_140C69908, 0, (__int64 *)v2, (__int64)&xmmword_140C69908);
    }
    if ( v2 )
    {
      *(_BYTE *)(v2 + 18) = 1;
    }
    v3 = *(_QWORD **)&xmmword_140C698F0;
    i = 0LL;
    while ( v3 )
    {
      i = (unsigned __int64)v3;
      v3 = (_QWORD *)*v3;
    }
    while ( i )
    {
      if ( **(_DWORD **)&qword_140C699A8 > 5u && tlgKeywordOn(*(__int64 *)&qword_140C699A8, 32LL) )
      {
        v47 = *(_DWORD *)(i + 24);
        v135 = 4LL;
        v134 = &v47;
        v48 = *(_DWORD *)(i + 28);
        v136 = &v48;
        v138 = v141;
        v140 = *(_QWORD *)(i + 40);
        v141[0] = *(unsigned __int16 *)(i + 32);
        v137 = 4LL;
        v139 = 2LL;
        v141[1] = 0;
        tlgWriteEx_EtwWriteEx(v6, (unsigned __int8 *)&byte_140038DF3, v5, 1u, v45, v46, 6u, &v133);
      }
      v7 = *(_QWORD ***)(i + 8);
      v8 = i;
      if ( v7 )
      {
        v9 = *v7;
        for ( i = *(_QWORD *)(i + 8); v9; v9 = (_QWORD *)*v9 )
        {
          i = (unsigned __int64)v9;
        }
      }
      else
      {
        while ( 1 )
        {
          i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !i || *(_QWORD *)i == v8 )
          {
            break;
          }
          v8 = i;
        }
      }
    }
    v10 = (_QWORD *)qword_140C698E8;
    k = 0LL;
    while ( v10 )
    {
      k = (unsigned __int64)v10;
      v10 = (_QWORD *)*v10;
    }
    while ( k )
    {
      v12 = *(_QWORD **)(k + 24);
      j = 0LL;
      while ( v12 )
      {
        j = (unsigned __int64)v12;
        v12 = (_QWORD *)*v12;
      }
      while ( j )
      {
        if ( **(_DWORD **)&qword_140C699A8 > 5u && tlgKeywordOn(*(__int64 *)&qword_140C699A8, 32LL) )
        {
          v49 = *(_DWORD *)(j + 24);
          v123 = 4LL;
          v122 = &v49;
          v50 = *(_DWORD *)(j + 28);
          v124 = &v50;
          v126 = v129;
          v128 = *(_QWORD *)(j + 40);
          v129[0] = *(unsigned __int16 *)(j + 32);
          v130 = k + 40;
          v16 = *(unsigned __int8 *)(k + 41);
          v125 = 4LL;
          v127 = 2LL;
          v129[1] = 0;
          v132 = 0;
          v131 = 4 * v16 + 8;
          tlgWriteEx_EtwWriteEx(v15, (unsigned __int8 *)&word_140038E46, v14, 1u, v45, v46, 7u, &v121);
        }
        v17 = *(_QWORD ***)(j + 8);
        v18 = j;
        if ( v17 )
        {
          v19 = *v17;
          for ( j = *(_QWORD *)(j + 8); v19; v19 = (_QWORD *)*v19 )
          {
            j = (unsigned __int64)v19;
          }
        }
        else
        {
          while ( 1 )
          {
            j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !j || *(_QWORD *)j == v18 )
            {
              break;
            }
            v18 = j;
          }
        }
      }
      v20 = *(_QWORD ***)(k + 8);
      v21 = k;
      if ( v20 )
      {
        v22 = *v20;
        for ( k = *(_QWORD *)(k + 8); v22; v22 = (_QWORD *)*v22 )
        {
          k = (unsigned __int64)v22;
        }
      }
      else
      {
        while ( 1 )
        {
          k = *(_QWORD *)(k + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !k || *(_QWORD *)k == v21 )
          {
            break;
          }
          v21 = k;
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_140C69908, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&xmmword_140C69908);
    }
    KeAbPostRelease((ULONG_PTR)&xmmword_140C69908);
    v23 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v23 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    MmAcquireLoadLock();
    v24 = (_QWORD *)qword_140C69900;
    m = 0LL;
    while ( v24 )
    {
      m = (unsigned __int64)v24;
      v24 = (_QWORD *)*v24;
    }
    while ( m )
    {
      if ( **(_DWORD **)&qword_140C699A8 > 5u && tlgKeywordOn(*(__int64 *)&qword_140C699A8, 32LL) )
      {
        v51 = *(_DWORD *)(m + 24);
        v73 = 4LL;
        v72 = &v51;
        v52 = *(_DWORD *)(m + 28);
        v74 = &v52;
        v53 = *(_DWORD *)(m + 32);
        v76 = &v53;
        v54 = *(_DWORD *)(m + 36);
        v78 = &v54;
        v55 = *(_DWORD *)(m + 40);
        v80 = &v55;
        v82 = v85;
        v84 = *(_QWORD *)(m + 56);
        v85[0] = *(unsigned __int16 *)(m + 48);
        v75 = 4LL;
        v77 = 4LL;
        v79 = 4LL;
        v81 = 4LL;
        v83 = 2LL;
        v85[1] = 0;
        tlgWriteEx_EtwWriteEx(v27, (unsigned __int8 *)&byte_140038EA9, v26, 1u, v45, v46, 9u, &v71);
      }
      v28 = *(_QWORD ***)(m + 8);
      v29 = m;
      if ( v28 )
      {
        v30 = *v28;
        for ( m = *(_QWORD *)(m + 8); v30; v30 = (_QWORD *)*v30 )
        {
          m = (unsigned __int64)v30;
        }
      }
      else
      {
        while ( 1 )
        {
          m = *(_QWORD *)(m + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !m || *(_QWORD *)m == v29 )
          {
            break;
          }
          v29 = m;
        }
      }
    }
    for ( n = (PVOID *)PsLoadedModuleList; n != &PsLoadedModuleList; n = (PVOID *)*n )
    {
      LOBYTE(v32) = MiIsActiveSystemHotPatch((__int64)n);
      if ( v32 && **(_DWORD **)&qword_140C699A8 > 5u && tlgKeywordOn(*(__int64 *)&qword_140C699A8, 32LL) )
      {
        v56 = *(_DWORD *)(v34 + 120);
        v88 = 4LL;
        v87 = &v56;
        v57 = *(_DWORD *)(v34 + 156);
        v89 = &v57;
        v58 = *((_DWORD *)n + 30);
        v91 = &v58;
        v59 = *((_DWORD *)n + 39);
        v93 = &v59;
        v60 = *((_DWORD *)n + 78);
        v95 = &v60;
        v97 = v100;
        v99 = n[10];
        v100[0] = *((unsigned __int16 *)n + 36);
        v90 = 4LL;
        v92 = 4LL;
        v94 = 4LL;
        v96 = 4LL;
        v98 = 2LL;
        v100[1] = 0;
        tlgWriteEx_EtwWriteEx(v35, (unsigned __int8 *)&byte_140038F3F, v33, 1u, v45, v46, 9u, &v86);
      }
    }
    MmReleaseLoadLock((__int64)CurrentThread);
    for ( ii = 0LL; ; ii = (_QWORD *)v44 )
    {
      result = (_EX_RUNDOWN_REF *)PsGetNextProcess(ii);
      v44 = (__int64)result;
      if ( !result )
      {
        break;
      }
      if ( ExAcquireRundownProtection_0(result + 139) )
      {
        KiStackAttachProcess((_KPROCESS *)v44, 0, (__int64)v70);
        ProcessHotPatchContext = MiGetProcessHotPatchContext(v44, 0);
        if ( ProcessHotPatchContext )
        {
          MiFillLogProcessInfo(v44 + 1664, &v69, &v68, v37);
          --CurrentThread->SpecialApcDisable;
          v39 = KeAbPreAcquire((__int64)(ProcessHotPatchContext + 2), 0LL);
          if ( _InterlockedCompareExchange64(ProcessHotPatchContext + 2, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(
              ProcessHotPatchContext + 2,
              0,
              (__int64 *)v39,
              (__int64)(ProcessHotPatchContext + 2));
          }
          if ( v39 )
          {
            *(_BYTE *)(v39 + 18) = 1;
          }
          for ( jj = (__int64 *)*ProcessHotPatchContext; jj != ProcessHotPatchContext; jj = (__int64 *)*jj )
          {
            v41 = *(_QWORD *)&qword_140C699A8;
            if ( **(_DWORD **)&qword_140C699A8 > 5u && tlgKeywordOn(*(__int64 *)&qword_140C699A8, 32LL) )
            {
              ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)v44);
              v103 = 4LL;
              p_ProcessId = &ProcessId;
              tlgCreate1Sz_char((__int64)v104, v68);
              v42 = *((_DWORD *)jj + 8);
              v105 = &v62;
              v63 = *((_DWORD *)jj + 9);
              v107 = &v63;
              v64 = *((_DWORD *)jj + 14);
              v109 = &v64;
              v65 = *((_DWORD *)jj + 15);
              v111 = &v65;
              v66 = *((_DWORD *)jj + 16);
              v113 = &v66;
              v115 = v118;
              v117 = jj[6];
              v118[0] = *((unsigned __int16 *)jj + 20);
              v67 = *((_DWORD *)jj + 4);
              v119 = &v67;
              v62 = v42;
              v106 = 4LL;
              v108 = 4LL;
              v110 = 4LL;
              v112 = 4LL;
              v114 = 4LL;
              v116 = 2LL;
              v118[1] = v43;
              v120 = 4LL;
              tlgWriteEx_EtwWriteEx(v41, (unsigned __int8 *)&dword_140038FCC, v43, v43 + 1, v45, v46, 0xCu, &v101);
            }
          }
          if ( _InterlockedCompareExchange64(ProcessHotPatchContext + 2, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(ProcessHotPatchContext + 2);
          }
          KeAbPostRelease((ULONG_PTR)(ProcessHotPatchContext + 2));
          v23 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v23
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
        }
        KiUnstackDetachProcess((__int64 *)v70, 0);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v44 + 1112));
      }
    }
  }
  return result;
}
