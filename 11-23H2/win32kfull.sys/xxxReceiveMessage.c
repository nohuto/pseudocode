/*
 * XREFs of xxxReceiveMessage
 * Callers:
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     RawInputThread
 *     xxxRealInternalGetMessage
 *     xxxWaitForDITMouseInjectionFlush
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?HandleLowLevelHook@Mouse@InputTraceLogging@@SAXXZ
 *     ?ProcessLowLevelHook@Keyboard@InputTraceLogging@@SAXXZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     FreeDelayedHooks
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     SfnDWORD
 *     UnlinkSendListSms
 *     UserSetLastError
 *     xxxInterSendMsgEx
 */

int __fastcall xxxReceiveMessage(__int64 a1)
{
  __int64 v2; // r12
  _QWORD *v3; // rbx
  __int64 *v4; // r14
  __int64 v5; // rax
  __int64 *v6; // rcx
  __int64 **v7; // rax
  _DWORD *v8; // r13
  __int64 v9; // r15
  unsigned __int64 *v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __int64 v13; // rbx
  _DWORD *v14; // rax
  __int64 *v15; // rdi
  __int64 v16; // rdx
  __int64 *v17; // r8
  ULONG_PTR v18; // r9
  int *v19; // rdx
  int v20; // ebx
  __int64 v21; // r8
  ULONG_PTR v22; // rcx
  _DWORD *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned int *v26; // rcx
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int *v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // eax
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rdx
  int v35; // ecx
  __int64 **v36; // rdi
  __int64 **v37; // rsi
  _DWORD *v38; // rcx
  unsigned int v39; // ecx
  __int64 v40; // rdx
  __int64 v41; // r8
  unsigned int *v42; // rcx
  unsigned int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  char v48; // bl
  __int64 v49; // rcx
  void *v51; // rbx
  unsigned __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rdi
  __m128i *v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  __m128i *v60; // r9
  __int64 v61; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v63; // r8
  __int64 v64; // rcx
  __int64 v65; // rax
  char v66; // al
  char v67; // al
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdx
  int v76; // ecx
  __int64 *v78; // [rsp+30h] [rbp-258h]
  __m128i *v79; // [rsp+50h] [rbp-238h]
  ULONG_PTR *v80; // [rsp+60h] [rbp-228h]
  int v81; // [rsp+68h] [rbp-220h]
  int v82; // [rsp+68h] [rbp-220h]
  unsigned int v83; // [rsp+68h] [rbp-220h]
  __int64 v84; // [rsp+70h] [rbp-218h]
  __int64 v85; // [rsp+78h] [rbp-210h] BYREF
  __int64 v86; // [rsp+80h] [rbp-208h] BYREF
  __int64 v87; // [rsp+88h] [rbp-200h] BYREF
  int v88; // [rsp+90h] [rbp-1F8h] BYREF
  int v89; // [rsp+94h] [rbp-1F4h]
  ULONG_PTR BugCheckParameter3; // [rsp+98h] [rbp-1F0h]
  int v91; // [rsp+A0h] [rbp-1E8h]
  __int64 v92; // [rsp+A8h] [rbp-1E0h]
  __int64 v93[2]; // [rsp+B0h] [rbp-1D8h] BYREF
  int v94; // [rsp+C0h] [rbp-1C8h]
  int v95; // [rsp+C4h] [rbp-1C4h]
  __int64 v96; // [rsp+C8h] [rbp-1C0h]
  __int64 v97; // [rsp+D0h] [rbp-1B8h]
  __int64 v98[3]; // [rsp+D8h] [rbp-1B0h] BYREF
  int v99; // [rsp+F0h] [rbp-198h]
  int v100; // [rsp+F4h] [rbp-194h]
  __int64 v101; // [rsp+F8h] [rbp-190h]
  __int64 *v102; // [rsp+100h] [rbp-188h]
  __int128 v103; // [rsp+108h] [rbp-180h] BYREF
  __int64 v104; // [rsp+118h] [rbp-170h]
  __int128 v105; // [rsp+120h] [rbp-168h] BYREF
  __int64 v106; // [rsp+130h] [rbp-158h]
  _DWORD v107[2]; // [rsp+138h] [rbp-150h] BYREF
  __int64 v108; // [rsp+140h] [rbp-148h]
  __int64 v109; // [rsp+148h] [rbp-140h]
  __int64 v110; // [rsp+150h] [rbp-138h]
  __int128 v111; // [rsp+158h] [rbp-130h]
  __int64 v112; // [rsp+170h] [rbp-118h]
  __int128 v113; // [rsp+178h] [rbp-110h] BYREF
  __int64 v114; // [rsp+188h] [rbp-100h]
  __int128 v115; // [rsp+190h] [rbp-F8h] BYREF
  __int64 v116; // [rsp+1A0h] [rbp-E8h]
  __int128 v117; // [rsp+1A8h] [rbp-E0h] BYREF
  __int64 v118; // [rsp+1B8h] [rbp-D0h]
  __m128i v119; // [rsp+1C0h] [rbp-C8h] BYREF
  __m128i v120; // [rsp+1D0h] [rbp-B8h]
  __int64 v121; // [rsp+1E0h] [rbp-A8h]
  _BYTE v122[56]; // [rsp+1E8h] [rbp-A0h] BYREF
  _BYTE v123[56]; // [rsp+220h] [rbp-68h] BYREF

  v86 = a1;
  v2 = 0LL;
  v87 = 0LL;
  v103 = 0LL;
  v104 = 0LL;
  v3 = (_QWORD *)(a1 + 528);
  v4 = *(__int64 **)(a1 + 528);
  if ( v4 == (__int64 *)(a1 + 528) )
  {
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 + 456) + 8LL), 0xFFFFFFBF);
    v5 = *(_QWORD *)(a1 + 456);
    _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFFFFFBF);
    return v5;
  }
  --*(_DWORD *)(a1 + 544);
  v6 = (__int64 *)*v4;
  v7 = (__int64 **)v4[1];
  if ( *(__int64 **)(*v4 + 8) != v4 || *v7 != v4 )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  v6[1] = (__int64)v7;
  *v4 = 0LL;
  EtwTraceBeginRetrieveSendMessage((__int64)(v4 - 2), (__int64)(v4 - 2));
  v8 = (_DWORD *)v4 + 17;
  v85 = (__int64)v4 + 68;
  *((_DWORD *)v4 + 17) |= 0x4010u;
  if ( (_QWORD *)*v3 == v3 )
  {
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 + 456) + 8LL), 0xFFFFFFBF);
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(a1 + 456) + 4LL), 0xFFFFFFBF);
  }
  v9 = v4[2];
  if ( v9 )
  {
    v10 = *(unsigned __int64 **)(a1 + 488);
    v11 = *v10;
    if ( (*(_DWORD *)(v9 + 496) & 0x100) != 0 )
    {
      v12 = v11 | 0x1000;
    }
    else
    {
      v12 = v11 & 0xFFFFFFFFFFFFEFFFuLL;
    }
    *v10 = v12;
    v13 = (__int64)(v4 - 2);
  }
  else
  {
    v13 = (__int64)(v4 - 2);
  }
  if ( (*v8 & 0x200) != 0 )
  {
    v37 = (__int64 **)(v4 + 12);
    if ( !v9 )
    {
      ThreadLock(v4[12], (__int64)&v103);
    }
    if ( (*v8 & 0x400) != 0 )
    {
      v38 = *(_DWORD **)(gptiCurrent + 456LL);
      v82 = *v38 & 8;
      *v38 |= 4u;
      **(_DWORD **)(gptiCurrent + 456LL) |= 8u;
      v39 = *((_DWORD *)v4 + 22);
      if ( v39 == 576 || v39 == 281 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, _QWORD, int, _QWORD))gapfnScSendMessage[(unsigned __int8)MessageTable[(unsigned __int16)v39]])(
          v4[12],
          v39,
          v4[5],
          v4[7],
          v4[4],
          *(_QWORD *)(gpsi + 752LL),
          1,
          0LL);
      }
      else
      {
        LODWORD(v78) = 1;
        SfnDWORD((__int64 *)v4[12], v39, v4[5], v4[7], v4[4], *(_QWORD *)(gpsi + 752LL), (__int64)v78, 0LL);
      }
      **(_DWORD **)(gptiCurrent + 456LL) &= ~4u;
      v42 = *(unsigned int **)(gptiCurrent + 456LL);
      v43 = *v42;
      if ( v82 )
      {
        v44 = v43 | 8;
      }
      else
      {
        v44 = v43 & 0xFFFFFFF7;
      }
      *v42 = v44;
    }
    else
    {
      if ( *v37 )
      {
        v2 = **v37;
      }
      ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))v4[4])(v2, *((unsigned int *)v4 + 22), v4[5], v4[7]);
    }
    if ( !v9 )
    {
      ThreadUnlock1(v42, v40, v41);
    }
    goto LABEL_37;
  }
  if ( (*v8 & 7) == 0 )
  {
    v14 = *(_DWORD **)(a1 + 456);
    v89 = *v14 & 8;
    v92 = *(_QWORD *)(a1 + 520);
    *(_QWORD *)(a1 + 520) = v13;
    *v14 |= 2u;
    **(_DWORD **)(a1 + 456) |= 8u;
    v80 = (ULONG_PTR *)(v4 + 12);
    if ( !v9 )
    {
      ThreadLock(v4[12], (__int64)&v103);
    }
    if ( *((_DWORD *)v4 + 22) != 788 )
    {
      v81 = *(_DWORD *)(gptiCurrent + 1460LL);
      *(_DWORD *)(gptiCurrent + 1460LL) = *((_DWORD *)v4 + 28);
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v122);
      if ( ((*(_BYTE *)(a1 + 688) | *(_BYTE *)(**(_QWORD **)(a1 + 472) + 16LL)) & 0x20) != 0 )
      {
        v34 = *((unsigned int *)v4 + 22);
        if ( (unsigned int)v34 >= 0x400 )
        {
          v35 = 0;
        }
        else
        {
          v35 = ((unsigned __int16)MessageTable[v34] >> 14) & 1;
        }
        if ( v35 )
        {
          v36 = (__int64 **)(v4 + 12);
          if ( (*(_BYTE *)(*(_QWORD *)(v4[12] + 40) + 18LL) & 4) != 0 )
          {
            goto LABEL_19;
          }
        }
        else
        {
          v36 = (__int64 **)(v4 + 12);
        }
        v95 = 0;
        if ( *v36 )
        {
          v96 = **v36;
        }
        else
        {
          v96 = 0LL;
        }
        v94 = v34;
        v93[1] = v4[9];
        v93[0] = v4[10];
        v97 = v13;
        xxxCallHook(0LL, 1uLL, (unsigned int *)v93, 4);
      }
LABEL_19:
      v15 = v4 + 12;
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v122);
      FreeDelayedHooks();
      if ( (*v8 & 7) == 0 )
      {
        v17 = (__int64 *)*v80;
        if ( *v80 )
        {
          v18 = 0LL;
          BugCheckParameter3 = 0LL;
          v112 = *v17;
          v91 = (unsigned __int16)v112;
          if ( (unsigned __int64)(unsigned __int16)v112 >= *(_QWORD *)(gpsi + 8LL)
            || (v18 = gSharedInfo[1] + LODWORD(gSharedInfo[2]) * (unsigned int)(unsigned __int16)v112,
                *(__int64 **)(gpKernelHandleTable + 24LL * (unsigned __int16)v112) != v17)
            || *(_BYTE *)(v18 + 24) != 1 )
          {
            KeBugCheckEx(0x197u, 1uLL, *v80, v18, 1uLL);
          }
          if ( (*(_BYTE *)(v17[5] + 18) & 4) != 0 )
          {
            v113 = 0LL;
            v114 = 0LL;
            v105 = 0LL;
            v106 = 0LL;
            v48 = 0;
            ThreadLock((__int64)v17, (__int64)&v113);
            v49 = *((unsigned int *)v4 + 22);
            if ( (unsigned int)v49 < 0x400 )
            {
              v23 = (_DWORD *)0x1C0000000LL;
              if ( _bittest16(&MessageTable[v49], 9u) || (_DWORD)v49 == 537 && (v4[9] & 0x8000) != 0 )
              {
                *v8 |= 0x20u;
                if ( v9 )
                {
                  v51 = *(void **)v9;
                  PushW32ThreadLock(*(_QWORD *)v9, &v105, (__int64)DereferenceKernelStack);
                  ObfReferenceObject(v51);
                  PsReferenceKernelStack((__int64)v51);
                  v48 = 1;
                }
              }
            }
            v22 = *v80;
            v52 = *(_QWORD *)(*(_QWORD *)(*v80 + 40) + 120LL);
            if ( v52 >= 7 )
            {
              v53 = 0LL;
            }
            else
            {
              v53 = ((__int64 (__fastcall *)(ULONG_PTR, _QWORD, __int64, __int64))(&gServerHandlers)[v52])(
                      v22,
                      *((unsigned int *)v4 + 22),
                      v4[9],
                      v4[10]);
            }
            v87 = v53;
            if ( v48 )
            {
              PopAndFreeW32ThreadLock((__int64)&v105);
            }
          }
          else
          {
            v115 = 0LL;
            v116 = 0LL;
            ThreadLock((__int64)v17, (__int64)&v115);
            v19 = *(int **)(gptiCurrent + 456LL);
            v20 = *v19;
            *v19 |= 0x10u;
            xxxSendMessageToClient(
              (struct tagWND *)*v80,
              *((_DWORD *)v4 + 22),
              v4[9],
              v4[10],
              (struct tagSMS *)(v4 - 2),
              1,
              &v87);
            v22 = gptiCurrent;
            v23 = *(_DWORD **)(gptiCurrent + 456LL);
            *v23 ^= ((unsigned __int8)*v23 ^ (unsigned __int8)v20) & 0x10;
          }
          ThreadUnlock1(v22, v23, v21);
          SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v123);
          if ( ((*(_DWORD *)(a1 + 688) | *(_DWORD *)(**(_QWORD **)(a1 + 472) + 16LL)) & 0x2000) == 0
            || (*v8 & 4) != 0
            || ((v75 = *((unsigned int *)v4 + 22), (unsigned int)v75 >= 0x400)
              ? (v76 = 0)
              : (v76 = ((unsigned __int16)MessageTable[v75] >> 14) & 1),
                v76 && (!*v80 || (*(_BYTE *)(*(_QWORD *)(*v80 + 40) + 18LL) & 4) != 0)) )
          {
            v13 = (__int64)(v4 - 2);
          }
          else
          {
            v100 = 0;
            if ( *v80 )
            {
              v101 = *(_QWORD *)*v80;
            }
            else
            {
              v101 = 0LL;
            }
            v99 = v75;
            v98[2] = v4[9];
            v98[1] = v4[10];
            v98[0] = v87;
            v13 = (__int64)(v4 - 2);
            v102 = v4 - 2;
            xxxCallHook(0LL, 1uLL, (unsigned int *)v98, 12);
          }
          SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v123);
          FreeDelayedHooks();
          *(_DWORD *)(gptiCurrent + 1460LL) = v81;
        }
      }
      goto LABEL_29;
    }
    v119 = 0LL;
    v120 = 0LL;
    v121 = 0LL;
    v88 = 0;
    v54 = 0LL;
    v55 = 0LL;
    v84 = v4[10];
    v56 = *(__m128i **)(v84 + 16);
    v79 = v56;
    v83 = *(_DWORD *)(*(_QWORD *)v84 + 48LL);
    BugCheckParameter3 = *(_QWORD *)(a1 + 1424);
    switch ( v83 )
    {
      case 0u:
      case 1u:
        if ( !v56 )
        {
          goto LABEL_125;
        }
        v119 = *v56;
        v120.m128i_i64[0] = v56[1].m128i_i64[0];
        if ( (unsigned int)(_mm_cvtsi128_si32(v119) - 512) > 0xE )
        {
          goto LABEL_102;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v56);
        if ( CurrentProcessWin32Process && !*(_QWORD *)CurrentProcessWin32Process )
        {
          CurrentProcessWin32Process = 0LL;
        }
        v63 = *((unsigned int *)v4 + 29);
        if ( (((unsigned __int16)(*((_DWORD *)v4 + 29) >> 8) ^ (unsigned __int16)(*(_DWORD *)(CurrentProcessWin32Process
                                                                                            + 280) >> 8)) & 0x1FF) != 0 )
        {
          v85 = *(__int64 *)((char *)v119.m128i_i64 + 4);
          LogicalToPhysicalDPIPoint((__int64)&v85, (__int64)&v85, v63, 0LL);
          v65 = PsGetCurrentProcessWin32Process(v64);
          if ( v65 && !*(_QWORD *)v65 )
          {
            v65 = 0LL;
          }
          PhysicalToLogicalDPIPoint((__int64)&v85, (__int64)&v85, *(unsigned int *)(v65 + 280), 0LL);
          *(__int64 *)((char *)v119.m128i_i64 + 4) = v85;
        }
        goto LABEL_101;
      case 2u:
      case 0xAu:
        goto LABEL_124;
      case 7u:
        if ( !v56 )
        {
          goto LABEL_125;
        }
        v119 = *v56;
        v120 = v56[1];
        v121 = v56[2].m128i_i64[0];
        v57 = PsGetCurrentProcessWin32Process(v56);
        if ( v57 && !*(_QWORD *)v57 )
        {
          v57 = 0LL;
        }
        if ( (((unsigned __int16)(*((_DWORD *)v4 + 29) >> 8) ^ (unsigned __int16)(*(_DWORD *)(v57 + 280) >> 8)) & 0x1FF) != 0 )
        {
          LogicalToPhysicalDPIPoint((__int64)&v119, (__int64)&v119, *((unsigned int *)v4 + 29), 0LL);
          v59 = PsGetCurrentProcessWin32Process(v58);
          if ( v59 && !*(_QWORD *)v59 )
          {
            v59 = 0LL;
          }
          PhysicalToLogicalDPIPoint((__int64)&v119, (__int64)&v119, *(unsigned int *)(v59 + 280), 0LL);
        }
LABEL_101:
        v56 = v79;
        goto LABEL_102;
      case 0xDu:
        InputTraceLogging::Keyboard::ProcessLowLevelHook();
        v56 = v79;
        if ( v79 )
        {
          v119 = *v79;
          v120.m128i_i64[0] = v79[1].m128i_i64[0];
          if ( *(_DWORD *)(v84 + 24) != -1 )
          {
            v66 = CheckAccess(v84 + 24, *(_QWORD *)(a1 + 432) + 896LL);
            v56 = v79;
            if ( !v66 )
            {
              v119.m128i_i32[2] |= 2u;
            }
          }
        }
        goto LABEL_118;
      case 0xEu:
        InputTraceLogging::Mouse::HandleLowLevelHook();
        v56 = v79;
        if ( v79 )
        {
          v119 = *v79;
          v120 = v79[1];
          if ( *(_DWORD *)(v84 + 24) != -1 )
          {
            v67 = CheckAccess(v84 + 24, *(_QWORD *)(a1 + 432) + 896LL);
            v56 = v79;
            if ( !v67 )
            {
              v119.m128i_i32[3] |= 2u;
            }
          }
        }
LABEL_118:
        v54 = *(_QWORD *)(a1 + 1408);
        v55 = *(_QWORD *)(a1 + 1416);
        *(_QWORD *)(a1 + 1408) = *(_QWORD *)(v84 + 24);
        *(_QWORD *)(a1 + 1416) = *(_QWORD *)(v84 + 32);
        *(_QWORD *)(a1 + 1424) = &v119;
LABEL_102:
        if ( !v56 )
        {
          goto LABEL_125;
        }
        v60 = &v119;
        v61 = v84;
        break;
      default:
        UserSetLastError(87);
LABEL_124:
        v79 = 0LL;
LABEL_125:
        v61 = v84;
        v60 = *(__m128i **)(v84 + 16);
        break;
    }
    v87 = xxxCallHook2(*(struct tagHOOK **)v61, *(unsigned int *)(v61 + 8), v4[9], (__int64)v60, &v88, 0);
    v68 = v83;
    if ( v83 - 13 <= 1 )
    {
      *(_QWORD *)(a1 + 1408) = v54;
      *(_QWORD *)(a1 + 1416) = v55;
      *(_QWORD *)(a1 + 1424) = BugCheckParameter3;
    }
    if ( (*v8 & 5) == 0 && v79 )
    {
      if ( !v83 || (v68 = v83 - 1, v83 == 1) )
      {
        if ( (unsigned int)(v119.m128i_i32[0] - 512) <= 0xE )
        {
          v72 = PsGetCurrentProcessWin32Process(v68);
          if ( v72 && !*(_QWORD *)v72 )
          {
            v72 = 0LL;
          }
          v73 = *(_DWORD *)(v72 + 280) >> 8;
          LOWORD(v73) = (*((_DWORD *)v4 + 29) >> 8) ^ v73;
          if ( (v73 & 0x1FF) != 0 )
          {
            v86 = *(__int64 *)((char *)v119.m128i_i64 + 4);
            v74 = PsGetCurrentProcessWin32Process(v73);
            if ( v74 && !*(_QWORD *)v74 )
            {
              v74 = 0LL;
            }
            LogicalToPhysicalDPIPoint((__int64)&v86, (__int64)&v86, *(unsigned int *)(v74 + 280), 0LL);
            PhysicalToLogicalDPIPoint((__int64)&v86, (__int64)&v86, *((unsigned int *)v4 + 29), 0LL);
            *(__int64 *)((char *)v119.m128i_i64 + 4) = v86;
          }
        }
      }
      else
      {
        if ( v83 == 7 )
        {
          v69 = PsGetCurrentProcessWin32Process(v83 - 7);
          if ( v69 && !*(_QWORD *)v69 )
          {
            v69 = 0LL;
          }
          v70 = *(_DWORD *)(v69 + 280) >> 8;
          LOWORD(v70) = (*((_DWORD *)v4 + 29) >> 8) ^ v70;
          if ( (v70 & 0x1FF) != 0 )
          {
            v71 = PsGetCurrentProcessWin32Process(v70);
            if ( v71 && !*(_QWORD *)v71 )
            {
              v71 = 0LL;
            }
            LogicalToPhysicalDPIPoint((__int64)&v119, (__int64)&v119, *(unsigned int *)(v71 + 280), 0LL);
            PhysicalToLogicalDPIPoint((__int64)&v119, (__int64)&v119, *((unsigned int *)v4 + 29), 0LL);
          }
          *v79 = v119;
          v79[1] = v120;
          v79[2].m128i_i64[0] = v121;
          goto LABEL_136;
        }
        if ( v83 != 13 )
        {
          if ( v83 == 14 )
          {
            *v79 = v119;
            v79[1] = v120;
          }
          goto LABEL_136;
        }
      }
      *v79 = v119;
      v79[1].m128i_i64[0] = v120.m128i_i64[0];
    }
LABEL_136:
    v15 = v4 + 12;
    v13 = (__int64)(v4 - 2);
LABEL_29:
    v24 = (unsigned int)*v8;
    if ( (*v8 & 0x101) == 0x100 )
    {
      v107[1] = 0;
      v111 = 0LL;
      v24 = (unsigned int)v24 | 1;
      *v8 = v24;
      if ( (v24 & 4) == 0 )
      {
        v117 = 0LL;
        v118 = 0LL;
        v107[0] = 33;
        if ( (v24 & 0x400) != 0 )
        {
          v107[0] = 289;
        }
        v108 = v4[4];
        v109 = v4[5];
        v110 = v87;
        ThreadLock(*v15, (__int64)&v117);
        xxxInterSendMsgEx(*v15, *((unsigned int *)v4 + 22), 0LL, 0LL, 0, v4[6], v107, 1, *v8 & 0x10000);
        ThreadUnlock1(v46, v45, v47);
      }
    }
    if ( !v9 )
    {
      ThreadUnlock1(v24, v16, v17);
    }
    v25 = v92;
    *(_QWORD *)(a1 + 520) = v92;
    v26 = *(unsigned int **)(a1 + 456);
    v27 = *v26;
    if ( v25 )
    {
      v28 = v27 | 2;
    }
    else
    {
      v28 = v27 & 0xFFFFFFFD;
    }
    *v26 = v28;
    v29 = *(unsigned int **)(a1 + 456);
    v30 = *v29;
    if ( v89 )
    {
      v31 = v30 | 8;
    }
    else
    {
      v31 = v30 & 0xFFFFFFF7;
    }
    *v29 = v31;
  }
LABEL_37:
  LODWORD(v5) = EtwTraceEndRetrieveSendMessage(v13);
  v33 = (unsigned int)*v8;
  LODWORD(v33) = v33 & 0xFFFFBFFF;
  *v8 = v33;
  if ( (v33 & 8) != 0 )
  {
    LODWORD(v5) = UnlinkSendListSms(v13, v33, v32);
  }
  else if ( (v33 & 1) == 0 )
  {
    LODWORD(v5) = v87;
    v4[7] = v87;
    *v8 = v33 | 1;
    if ( v9 )
    {
      LODWORD(v5) = *(_DWORD *)(v9 + 496);
      if ( (v5 & 1) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v9 + 456) + 8LL), 0x200u);
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v9 + 456) + 4LL), 0x200u);
        v5 = *(_QWORD *)(v9 + 456);
        if ( (*(_DWORD *)(v5 + 16) & 0x200) != 0 )
        {
          LODWORD(v5) = KeSetEvent(*(PRKEVENT *)(v9 + 744), 2, 0);
        }
      }
    }
  }
  return v5;
}
