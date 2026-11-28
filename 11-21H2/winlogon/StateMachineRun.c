/*
 * XREFs of StateMachineRun @ 0x14002EE40
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     SignalManagerGetSignal @ 0x140006A80 (SignalManagerGetSignal.c)
 *     SignalManagerClearSignal @ 0x140006C70 (SignalManagerClearSignal.c)
 *     SignalManagerResetSignal @ 0x140006D50 (SignalManagerResetSignal.c)
 *     SignalManagerWaitForSignal @ 0x140007000 (SignalManagerWaitForSignal.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x14002F4B8 (StateMachineThreadContext_FreeContextPool.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x14002F518 (StateMachineThreadContext_InitializeContextPool.c)
 *     WPP_SF_q @ 0x14003BA08 (WPP_SF_q.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StateMachineRun(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int v4; // r14d
  unsigned int v5; // ebx
  int v6; // r15d
  unsigned int v7; // eax
  unsigned int v8; // esi
  CUser *v9; // r10
  __int64 v10; // r13
  __int64 v11; // r15
  int v12; // ebx
  unsigned int v13; // eax
  __int128 v14; // xmm0
  _BYTE *v15; // r15
  __int64 v16; // rax
  _DWORD *v17; // rax
  void *v18; // rcx
  CUser *v19; // rcx
  __int64 v20; // r12
  CUser *v21; // rbx
  __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // r14
  _BYTE *v25; // r12
  __int64 v26; // rcx
  _BYTE *v27; // rsi
  __int64 v28; // rax
  __int64 v29; // r14
  unsigned int v30; // ebx
  __int64 v31; // rdx
  unsigned int j; // ebx
  __int64 v33; // r8
  _DWORD *v34; // r12
  int v35; // eax
  int v36; // eax
  _RTL_CRITICAL_SECTION *v38; // rsi
  unsigned int *v39; // rbx
  __int64 v40; // r14
  __int64 v41; // r15
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rbx
  DWORD LastError; // eax
  _BYTE *v46; // [rsp+30h] [rbp-D0h]
  int i; // [rsp+30h] [rbp-D0h]
  __int64 v48; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C0h]
  _BYTE *v50; // [rsp+48h] [rbp-B8h]
  _DWORD *v51; // [rsp+50h] [rbp-B0h]
  __int64 v52[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+68h] [rbp-98h]
  __int64 v54[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v55; // [rsp+80h] [rbp-80h]
  __int64 v56; // [rsp+88h] [rbp-78h]
  __int128 v57; // [rsp+90h] [rbp-70h]
  _QWORD v58[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v59; // [rsp+C8h] [rbp-38h]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  int v61; // [rsp+E0h] [rbp-20h]
  _BYTE v62[8]; // [rsp+F0h] [rbp-10h] BYREF
  HANDLE hHandle[65]; // [rsp+F8h] [rbp-8h]

  v3 = qword_1400CBB18;
  v51 = a3;
  v49 = a2;
  v4 = -1;
  v55 = 0LL;
  v53 = 0LL;
  v5 = 0;
  v48 = -1LL;
  v6 = 0;
  v57 = 0LL;
  *(_OWORD *)v54 = 0LL;
  *(_OWORD *)v52 = 0LL;
  memset_0(v62, 0, 0x208uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
  }
  v7 = StateMachineThreadContext_InitializeContextPool(v62);
  v8 = v7;
  if ( !v7 )
  {
    while ( 1 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, v5);
        v9 = WPP_GLOBAL_Control;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v5);
      if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 1) != 0 && *((_BYTE *)v9 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v9 + 2), 33LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
      LODWORD(v11) = v6 + 1;
LABEL_15:
      v12 = 0;
      while ( 1 )
      {
        v13 = 0;
        if ( (_DWORD)v11 != 5 )
          v13 = v11;
        v11 = v13;
        v56 = v13;
        if ( !WaitForSingleObject(hHandle[13 * v13], 0) )
          break;
        if ( (unsigned int)++v12 >= 5 )
        {
          Sleep(0x64u);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
          }
          goto LABEL_15;
        }
      }
      v14 = v57;
      v15 = &v62[104 * v11];
      v16 = v49;
      v46 = v15;
      v50 = v15 + 32;
      *((_QWORD *)v15 + 4) = v3;
      *(_OWORD *)(v15 + 72) = v14;
      *((_QWORD *)v15 + 5) = v16;
      v17 = v51;
      *(_QWORD *)&v14 = v55;
      *((_QWORD *)v15 + 6) = 0LL;
      *((_QWORD *)v15 + 11) = v14;
      *((_DWORD *)v15 + 24) = v4;
      if ( v17 )
        LODWORD(v17) = *v17;
      *((_DWORD *)v15 + 14) = (_DWORD)v17;
      if ( *(_QWORD *)(v10 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, v15);
          (*(void (__fastcall **)(_BYTE *))(v10 + 8))(v15 + 32);
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *))(v10 + 8))(v15 + 32);
        }
      }
      if ( !*(_QWORD *)(v10 + 16) )
        goto LABEL_31;
      if ( !*(_QWORD *)(v10 + 24) )
      {
        v38 = *(_RTL_CRITICAL_SECTION **)v3;
        v39 = *(unsigned int **)(v10 + 40);
        v40 = *(unsigned int *)(v10 + 32);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)v3);
        if ( (_DWORD)v40 )
        {
          do
          {
            v41 = *v39;
            if ( *((_DWORD *)v38[1].OwningThread + v41) && (v39[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  33LL,
                  &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
                  (unsigned int)v41);
              }
              if ( NtCurrentPeb()->BeingDebugged )
                DebugBreak();
              SignalManagerClearSignal(v38, v41);
            }
            v39 += 3;
            --v40;
          }
          while ( v40 );
          v15 = v46;
        }
        RtlLeaveCriticalSection(v38);
      }
      v18 = (void *)*((_QWORD *)v15 + 1);
      *((_QWORD *)v15 + 2) = v10;
      if ( !ResetEvent(v18) )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_26;
        }
        LastError = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, LastError);
      }
      v19 = WPP_GLOBAL_Control;
LABEL_26:
      *((_DWORD *)v15 + 6) = -1;
      if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 1) != 0 && *((_BYTE *)v19 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v19 + 2), 36LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
      SubmitThreadpoolWork(*(PTP_WORK *)v15);
LABEL_31:
      v20 = v49;
      while ( 1 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
        }
        SignalManagerWaitForSignal(
          *(PRTL_CRITICAL_SECTION *)v3,
          *(_DWORD *)(v10 + 32),
          *(_QWORD *)(v10 + 40),
          *(_QWORD *)(v3 + 32),
          (_DWORD *)&v48 + 1,
          (__int64)v52);
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
          v21 = WPP_GLOBAL_Control;
        }
        v22 = HIDWORD(v48);
        v23 = *(_QWORD *)(v10 + 40);
        v24 = 12LL * HIDWORD(v48);
        if ( (*(_DWORD *)(v24 + v23 + 8) & 1) == 0 )
          break;
        memset_0(v58, 0, 0x48uLL);
        v42 = v23;
        if ( v21 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 1) != 0 && *((_BYTE *)v21 + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)v21 + 2), 39LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
          v42 = *(_QWORD *)(v10 + 40);
        }
        v43 = *(_QWORD *)(v3 + 32);
        v59 = *(_OWORD *)v52;
        v58[0] = v3;
        v58[1] = v20;
        v58[2] = 0LL;
        v60 = v53;
        v61 = *(_DWORD *)(v42 + v24);
        v44 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * *(unsigned int *)(v42 + v24 + 4));
        SignalManagerResetSignal(
          *(PRTL_CRITICAL_SECTION *)v3,
          *(_DWORD *)(v42 + v24),
          *(_QWORD *)(v43 + 8LL * *(unsigned int *)(v42 + v24)));
        *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v24 + 4);
        *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v24 + *(_QWORD *)(v10 + 40));
        if ( *(_DWORD *)(v3 + 156) == 8 )
          *(_DWORD *)(v3 + 156) = 0;
        if ( *(_QWORD *)(v44 + 8) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, v58);
            (*(void (__fastcall **)(_QWORD *))(v44 + 8))(v58);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD *))(v44 + 8))(v58);
          }
        }
      }
      v25 = v50;
      if ( *(_QWORD *)(v10 + 24) )
      {
        v26 = *(_QWORD *)(v10 + 40);
        if ( v21 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v21 + 28) & 1) == 0 )
        {
          v27 = v46;
        }
        else
        {
          v27 = v46;
          if ( *((_BYTE *)v21 + 25) >= 5u )
          {
            WPP_SF_q(*((_QWORD *)v21 + 2), 40LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, v46);
            v26 = *(_QWORD *)(v10 + 40);
          }
        }
        *((_DWORD *)v27 + 25) = *(_DWORD *)(v26 + 12 * v22);
        (*(void (__fastcall **)(_BYTE *))(v10 + 24))(v25);
        v21 = WPP_GLOBAL_Control;
      }
      else
      {
        v27 = v46;
      }
      if ( *(_QWORD *)(v10 + 16) )
      {
        if ( v21 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 1) != 0 && *((_BYTE *)v21 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v21 + 2), 41LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, v27);
        WaitForSingleObject(*((HANDLE *)v27 + 1), 0xFFFFFFFF);
      }
      SignalManagerGetSignal(
        *(PRTL_CRITICAL_SECTION *)v3,
        *(_DWORD *)(v10 + 32),
        *(_QWORD *)(v10 + 40),
        *(_QWORD *)(v3 + 32),
        &v48,
        (__int64)v54);
      v28 = (unsigned int)v48;
      if ( (_DWORD)v48 == -1 )
      {
        v28 = v22;
        LODWORD(v48) = v22;
        v57 = *(_OWORD *)v52;
        *(_OWORD *)v54 = *(_OWORD *)v52;
        v55 = v53;
      }
      else
      {
        v57 = *(_OWORD *)v54;
      }
      v29 = 12 * v28;
      v30 = 0;
      for ( i = *(_DWORD *)(12 * v28 + *(_QWORD *)(v10 + 40)); v30 < *(_DWORD *)(v10 + 48); ++v30 )
      {
        v31 = *(unsigned int *)(*(_QWORD *)(v10 + 56) + 4LL * v30);
        if ( (_DWORD)v31 != *(_DWORD *)(v29 + *(_QWORD *)(v10 + 40)) )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3, v31, *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * v31));
      }
      for ( j = 0; j < *(_DWORD *)(v3 + 24); ++j )
      {
        v33 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * j);
        if ( (*(_BYTE *)(v33 + 8) & 1) != 0 )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3, j, v33);
      }
      v34 = v51;
      v5 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v29 + 4);
      if ( v51 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids,
            *((unsigned int *)v27 + 14));
        }
        *v34 = *((_DWORD *)v27 + 14);
      }
      v6 = v56;
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v5;
      v35 = *(_DWORD *)(v29 + *(_QWORD *)(v10 + 40));
      v4 = i;
      *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = v35;
      v36 = *(_DWORD *)(v3 + 156);
      if ( v36 == 8 )
        v36 = 0;
      *(_DWORD *)(v3 + 156) = v36;
      if ( v5 == -1 )
      {
        StateMachineThreadContext_FreeContextPool(v62);
        return 0LL;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, v7);
  }
  return v8;
}
