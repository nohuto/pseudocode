/*
 * XREFs of zzzSetWindowsHookEx
 * Callers:
 *     ?NtUserSetWindowsHookAW_Body@@YAPEAUHHOOK__@@HP6A_JH_K_J@ZK@Z
 *     NtUserSetWindowsHookEx
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzJournalAttach@@YAHPEAUtagTHREADINFO@@H@Z
 *     __security_check_cookie
 *     AddHmodDependency
 *     GetHmodTableIndex
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_l
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 *     zzzUnhookWindowsHookEx
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall zzzSetWindowsHookEx(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, char a6, _DWORD *a7)
{
  __int64 v7; // r13
  __int64 v8; // r14
  char v10; // si
  WPP_TRACE_CONTROL_BLOCK *v11; // r9
  char v12; // bl
  char v13; // r8
  USHORT v14; // cx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 *v18; // r12
  char v19; // bl
  WPP_TRACE_CONTROL_BLOCK *v20; // r10
  char v21; // bl
  char v22; // r8
  USHORT v23; // cx
  char v24; // bl
  char *v25; // rbx
  char v26; // bl
  __int64 v27; // rcx
  char v28; // bl
  int v29; // eax
  char v30; // bl
  ACCESS_MASK v31; // ebx
  bool v32; // zf
  __int64 *v33; // rbx
  __int64 v34; // r8
  __int64 v35; // rsi
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  char v39; // bl
  int HmodTableIndex; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  char v44; // bl
  char v45; // bl
  int v46; // r8d
  __int64 *v47; // r9
  PRKPROCESS *v48; // rcx
  int v49; // edx
  __int64 v50; // r12
  int *v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r12
  _QWORD *v54; // r14
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  int *v58; // rcx
  __int64 *v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 *v63; // rax
  __int64 v65; // [rsp+20h] [rbp-1C8h]
  ULONG MessageFlags; // [rsp+28h] [rbp-1C0h]
  int v67; // [rsp+30h] [rbp-1B8h]
  int MessageGuid; // [rsp+38h] [rbp-1B0h]
  char v69; // [rsp+60h] [rbp-188h]
  char v70; // [rsp+61h] [rbp-187h]
  int v71; // [rsp+68h] [rbp-180h]
  unsigned __int64 v72; // [rsp+70h] [rbp-178h] BYREF
  int v73; // [rsp+78h] [rbp-170h]
  _QWORD *v74; // [rsp+80h] [rbp-168h]
  __int64 v75; // [rsp+88h] [rbp-160h]
  __int64 v76; // [rsp+90h] [rbp-158h]
  __int64 v77; // [rsp+98h] [rbp-150h]
  int v78; // [rsp+A0h] [rbp-148h]
  _DWORD *v79; // [rsp+A8h] [rbp-140h]
  struct tagTHREADINFO *v80; // [rsp+B0h] [rbp-138h]
  __int128 v81; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v82; // [rsp+C8h] [rbp-120h]
  __int64 v83; // [rsp+D0h] [rbp-118h]
  struct tagTHREADINFO *v84; // [rsp+D8h] [rbp-110h]
  __int64 *v85; // [rsp+E8h] [rbp-100h]
  __int64 v86; // [rsp+F0h] [rbp-F8h]
  __int64 v87; // [rsp+F8h] [rbp-F0h]
  __int64 v88; // [rsp+100h] [rbp-E8h]
  _BYTE v89[48]; // [rsp+110h] [rbp-D8h] BYREF
  _BYTE v90[48]; // [rsp+140h] [rbp-A8h] BYREF
  _BYTE v91[48]; // [rsp+170h] [rbp-78h] BYREF

  v7 = a4;
  v8 = a3;
  v75 = a2;
  v77 = a1;
  v87 = a1;
  v86 = a3;
  v79 = a7;
  v81 = 0LL;
  v82 = 0LL;
  if ( (unsigned int)(a4 + 1) > 0xF )
  {
    UserSetLastError(1426);
    v20 = WPP_GLOBAL_Control;
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v21 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v23 = 10;
    goto LABEL_183;
  }
  v10 = byte_1C031CD29[a4];
  v69 = v10;
  if ( !a5 )
  {
    UserSetLastError(1427);
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v12 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v14 = 11;
    goto LABEL_110;
  }
  v15 = PtiCurrentShared();
  v17 = (__int64)v15;
  v84 = v15;
  v80 = v15;
  if ( v8 )
  {
    if ( (v10 & 2) != 0 )
    {
      if ( *(_QWORD *)(v8 + 464) != *((_QWORD *)v15 + 58) )
      {
        UserSetLastError(5);
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        if ( v24 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v24,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)WPP_GLOBAL_Control,
            3u,
            5u,
            0xEu,
            (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
        }
        return 0LL;
      }
      v25 = (char *)v15 + 432;
      v18 = (__int64 *)((char *)v15 + 432);
      v74 = (_QWORD *)((char *)v15 + 432);
      if ( *((_QWORD *)v15 + 54) != *(_QWORD *)(v8 + 432) )
      {
        if ( !a1 && (v10 & 0x24) == 0 )
        {
          UserSetLastError(5);
          v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          if ( v26 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v26,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              (__int64)WPP_GLOBAL_Control,
              3u,
              5u,
              0xFu,
              (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
          }
          return 0LL;
        }
        if ( !(unsigned __int8)Enforced(v16) )
        {
          v27 = *(_QWORD *)(v8 + 432);
          if ( (*(_DWORD *)(v27 + 780) != *(_DWORD *)(*(_QWORD *)v25 + 780LL)
             || *(_DWORD *)(v27 + 784) != *(_DWORD *)(*(_QWORD *)v25 + 784LL))
            && (*(_DWORD *)(v8 + 496) & 0x400000) == 0 )
          {
            UserSetLastError(5);
            v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            if ( v28 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v28,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                (__int64)WPP_GLOBAL_Control,
                3u,
                5u,
                0x10u,
                (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
            }
            return 0LL;
          }
        }
        v29 = *(_DWORD *)(v8 + 496);
        v74 = (_QWORD *)(v17 + 432);
        LODWORD(v16) = 12;
        if ( (v29 & 0xC) != 0 )
        {
          v74 = (_QWORD *)(v17 + 432);
          if ( (v10 & 0x10) == 0 )
          {
            UserSetLastError(1458);
            v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            if ( v30 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_l(
                WPP_GLOBAL_Control->Logger,
                v30,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                (__int64)WPP_GLOBAL_Control,
                v65,
                MessageFlags,
                v67,
                MessageGuid);
            }
            return 0LL;
          }
        }
      }
      goto LABEL_23;
    }
    UserSetLastError(1429);
    v20 = WPP_GLOBAL_Control;
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v21 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v23 = 13;
LABEL_183:
    WPP_RECORDER_AND_TRACE_SF_D(
      v20->Logger,
      v21,
      v22,
      gFullLog,
      3u,
      5u,
      v23,
      (GUID *)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids,
      v7);
    return 0LL;
  }
  if ( !a1 && (v10 & 0x24) == 0 )
  {
    UserSetLastError(1428);
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v12 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v14 = 12;
    goto LABEL_110;
  }
  v18 = (__int64 *)((char *)v15 + 432);
  v74 = (_QWORD *)((char *)v15 + 432);
LABEL_23:
  v85 = v18;
  v70 = v10 & 4;
  LOBYTE(v16) = v10 & 4;
  v73 = v16;
  v78 = v16;
  if ( (v10 & 4) != 0 )
  {
    v72 = 0xFFFFFFFF00004000uLL;
    if ( *(int *)(*v18 + 12) >= 0 && !(unsigned __int8)CheckAccess(*v18 + 896, (__int64)&v72) )
    {
      UserSetLastError(5);
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v19 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)WPP_GLOBAL_Control,
          3u,
          5u,
          0x12u,
          (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
      }
      EtwTraceUIPISystemError(*v18, 0LL, 4LL);
      return 0LL;
    }
  }
  if ( (_DWORD)v7 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      v31 = 32;
    }
    else
    {
      v31 = 8;
    }
  }
  else
  {
    v31 = 16;
  }
  if ( !RtlAreAllAccessesGranted(*(_DWORD *)(v17 + 904), v31) )
  {
    UserSetLastError(5);
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v12 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v14 = 19;
    goto LABEL_110;
  }
  v32 = v31 == 8;
  v33 = (__int64 *)(v17 + 464);
  if ( !v32 && (*(_DWORD *)(*(_QWORD *)(*v33 + 40) + 64LL) & 4) != 0 )
  {
    UserSetLastError(1459);
    v11 = WPP_GLOBAL_Control;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v12 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v14 = 20;
LABEL_110:
    WPP_RECORDER_AND_TRACE_SF_(
      v11->Logger,
      v12,
      v13,
      (__int64)v11,
      3u,
      5u,
      v14,
      (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
    return 0LL;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)v89);
  DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v90);
  LOBYTE(v34) = 5;
  v76 = HMAllocObject(v17, *v33, v34, 104LL);
  v35 = v76;
  v83 = v76;
  v88 = v76;
  DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v90);
  if ( !v35 )
  {
    v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v39 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)WPP_GLOBAL_Control,
        2u,
        5u,
        0x15u,
        (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
    }
LABEL_120:
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v89);
    return 0LL;
  }
  *(_DWORD *)(v35 + 68) = -1;
  if ( v77 )
  {
    HmodTableIndex = GetHmodTableIndex(v75, v36, v37, v38);
    *(_DWORD *)(v35 + 68) = HmodTableIndex;
    if ( HmodTableIndex == -1 )
    {
      UserSetLastError(126);
      v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v44 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v44,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)WPP_GLOBAL_Control,
          3u,
          5u,
          0x16u,
          (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
      }
      DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v91);
      HMFreeObject(v35);
      DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v91);
      goto LABEL_120;
    }
    if ( HmodTableIndex >= 0 )
    {
      AddHmodDependency((unsigned int)HmodTableIndex, v41, v42, v43);
    }
  }
  v45 = 1;
  v46 = 1 << (v7 + 1);
  if ( v8 )
  {
    v47 = (__int64 *)(v8 + 8 * (v7 + 117));
    v72 = (unsigned __int64)v47;
    *(_DWORD *)(v8 + 688) |= v46;
    if ( *(_QWORD *)(v8 + 488) )
    {
      v48 = *(PRKPROCESS **)(v8 + 432);
      if ( v48 == (PRKPROCESS *)*v18 )
      {
        v49 = 0;
      }
      else
      {
        KeAttachProcess(*v48);
        v49 = 1;
        v47 = (__int64 *)v72;
      }
      LODWORD(v75) = v49;
      *(_DWORD *)(*(_QWORD *)(v8 + 488) + 56LL) = *(_DWORD *)(v8 + 688);
      v50 = v76;
      if ( v49 )
      {
        KeDetachProcess();
        v47 = (__int64 *)v72;
      }
    }
    else
    {
      v50 = v35;
    }
    v51 = (int *)(v88 + 64);
  }
  else
  {
    v47 = (__int64 *)(*(_QWORD *)(v17 + 472) + 8 * (v7 + 6));
    v51 = (int *)(v35 + 64);
    *(_DWORD *)(v35 + 64) |= 1u;
    *(_DWORD *)(**(_QWORD **)(v17 + 472) + 16LL) |= v46;
    v8 = 0LL;
    v50 = v35;
  }
  *(_QWORD *)(v50 + 72) = v8;
  *v51 |= a6 & 0x42;
  *(_DWORD *)(v35 + 48) = v7;
  *(_QWORD *)(v35 + 56) = a5 - v77;
  v52 = *v47;
  *(_QWORD *)(v35 + 40) = *v47;
  if ( v79 )
  {
    *v79 = v52 == 0;
  }
  *v47 = v35;
  v71 = *v51;
  v53 = *(_QWORD *)v35;
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v89);
  if ( (_BYTE)v73 )
  {
    v54 = (_QWORD *)(v17 + 424);
    *(_QWORD *)&v81 = *(_QWORD *)(v17 + 424);
    *(_QWORD *)(v17 + 424) = &v81;
    *((_QWORD *)&v81 + 1) = v35;
    HMLockObject(v35);
    if ( !(unsigned int)zzzJournalAttach((struct tagTHREADINFO *)v17, 1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v45 = 0;
      }
      v58 = &WPP_RECORDER_INITIALIZED;
      LOBYTE(v57) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v45 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v45,
          v57,
          (int)WPP_GLOBAL_Control,
          3u,
          5u,
          0x17u,
          (LPGUID)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids,
          v35);
      }
      if ( ThreadUnlock1(v58, v55, v57) )
      {
        zzzUnhookWindowsHookEx((struct tagHOOK *)v35);
      }
      return 0LL;
    }
    v59 = (__int64 *)ThreadUnlock1(v56, v55, v57);
    v35 = (__int64)v59;
    if ( !v59 )
    {
      return 0LL;
    }
    v53 = *v59;
  }
  else
  {
    v54 = (_QWORD *)((char *)v80 + 424);
  }
  if ( (v71 & 1) != 0 && (v69 & 0x10) != 0 )
  {
    *(_DWORD *)(v17 + 496) |= 0x40000u;
    KeSetPriorityThread(*(PKTHREAD *)v17, 14);
    if ( v70 )
    {
      *(_QWORD *)&v81 = *v54;
      *v54 = &v81;
      *((_QWORD *)&v81 + 1) = v35;
      HMLockObject(v35);
      GenerateMouseMove(0LL);
      v63 = (__int64 *)ThreadUnlock1(v61, v60, v62);
      if ( v63 )
      {
        v53 = *v63;
      }
      if ( (_DWORD)v7 == 1 )
      {
        gppiInputProvider = *v74;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v45 = 0;
  }
  if ( v45 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v45,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      v65,
      5u,
      0x18u,
      (GUID *)&WPP_0d5027feecdd31f8c2a6f0e87dec5876_Traceguids);
  }
  return v53;
}
