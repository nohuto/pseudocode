/*
 * XREFs of StateMachineRun @ 0x14002BBD0
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_q @ 0x140020630 (WPP_SF_q.c)
 *     SignalManagerResetSignal @ 0x14002C210 (SignalManagerResetSignal.c)
 *     SignalManagerWaitForSignal @ 0x14002C3F0 (SignalManagerWaitForSignal.c)
 *     SignalManagerGetSignal @ 0x14002C570 (SignalManagerGetSignal.c)
 *     SignalManagerClearSignal @ 0x14002C760 (SignalManagerClearSignal.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x14002C830 (StateMachineThreadContext_InitializeContextPool.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x14002C970 (StateMachineThreadContext_FreeContextPool.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StateMachineRun(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int i; // r14d
  unsigned int v5; // ebx
  int v6; // r15d
  unsigned int v7; // eax
  unsigned int v8; // esi
  CUser *v9; // r10
  __int64 v10; // r13
  unsigned int v11; // r15d
  int v12; // esi
  unsigned int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rax
  _BYTE *v16; // r15
  _DWORD *v17; // rax
  __int64 v18; // xmm0_8
  void *v19; // rcx
  CUser *v20; // rcx
  __int64 v21; // r12
  CUser *v22; // rbx
  __int64 v23; // r14
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rsi
  unsigned int v28; // ebx
  unsigned int j; // ebx
  _DWORD *v30; // r12
  int v31; // eax
  _RTL_CRITICAL_SECTION *v33; // rsi
  unsigned int *v34; // rbx
  __int64 v35; // r14
  __int64 v36; // r15
  __int64 v37; // rdx
  __int64 v38; // rbx
  DWORD LastError; // eax
  __int64 v40; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v41; // [rsp+38h] [rbp-C8h]
  _DWORD *v42; // [rsp+40h] [rbp-C0h]
  __int64 v43[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h]
  __int64 v45[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h]
  _BYTE *v47; // [rsp+80h] [rbp-80h]
  __int64 v48; // [rsp+88h] [rbp-78h]
  __int128 v49; // [rsp+90h] [rbp-70h]
  _QWORD v50[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v51; // [rsp+C8h] [rbp-38h]
  __int64 v52; // [rsp+D8h] [rbp-28h]
  int v53; // [rsp+E0h] [rbp-20h]
  _BYTE v54[8]; // [rsp+F0h] [rbp-10h] BYREF
  HANDLE hHandle[65]; // [rsp+F8h] [rbp-8h]

  v3 = qword_1400E41D8;
  v42 = a3;
  v41 = a2;
  i = -1;
  v46 = 0LL;
  v44 = 0LL;
  v5 = 0;
  v40 = -1LL;
  v6 = 0;
  v49 = 0LL;
  *(_OWORD *)v45 = 0LL;
  *(_OWORD *)v43 = 0LL;
  memset_0(v54, 0, 0x208uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
  }
  v7 = StateMachineThreadContext_InitializeContextPool(v54);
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
        WPP_SF_(*((_QWORD *)v9 + 2), 33LL, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
      v11 = v6 + 1;
LABEL_15:
      v12 = 0;
      while ( 1 )
      {
        v13 = 0;
        if ( v11 != 5 )
          v13 = v11;
        v11 = v13;
        v14 = 13LL * v13;
        v48 = v13;
        if ( !WaitForSingleObject(hHandle[v14], 0) )
          break;
        if ( (unsigned int)++v12 >= 5 )
        {
          Sleep(0x64u);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              13LL,
              (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
          }
          goto LABEL_15;
        }
      }
      v15 = v41;
      v16 = &v54[v14 * 8];
      v47 = v16;
      *(_OWORD *)(v16 + 72) = v49;
      *((_QWORD *)v16 + 5) = v15;
      v17 = v42;
      v18 = v46;
      *((_QWORD *)v16 + 4) = v3;
      *((_QWORD *)v16 + 6) = 0LL;
      *((_QWORD *)v16 + 11) = v18;
      *((_DWORD *)v16 + 24) = i;
      if ( v17 )
        LODWORD(v17) = *v17;
      *((_DWORD *)v16 + 14) = (_DWORD)v17;
      if ( *(_QWORD *)(v10 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
        }
        (*(void (__fastcall **)(_BYTE *))(v10 + 8))(v16 + 32);
      }
      if ( !*(_QWORD *)(v10 + 16) )
        goto LABEL_31;
      if ( !*(_QWORD *)(v10 + 24) )
      {
        v33 = *(_RTL_CRITICAL_SECTION **)v3;
        v34 = *(unsigned int **)(v10 + 40);
        v35 = *(unsigned int *)(v10 + 32);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)v3);
        if ( (_DWORD)v35 )
        {
          do
          {
            v36 = *v34;
            if ( *((_DWORD *)v33[1].OwningThread + v36) && (v34[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  33LL,
                  &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
                  (unsigned int)v36);
              }
              if ( NtCurrentPeb()->BeingDebugged )
                DebugBreak();
              SignalManagerClearSignal(v33);
            }
            v34 += 3;
            --v35;
          }
          while ( v35 );
          v16 = v47;
        }
        RtlLeaveCriticalSection(v33);
      }
      v19 = (void *)*((_QWORD *)v16 + 1);
      *((_QWORD *)v16 + 2) = v10;
      if ( !ResetEvent(v19) )
      {
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_26;
        }
        LastError = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, LastError);
      }
      v20 = WPP_GLOBAL_Control;
LABEL_26:
      *((_DWORD *)v16 + 6) = -1;
      if ( v20 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v20 + 28) & 1) != 0 && *((_BYTE *)v20 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v20 + 2), 36LL, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
      SubmitThreadpoolWork(*(PTP_WORK *)v16);
LABEL_31:
      v21 = v41;
      while ( 1 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
        }
        SignalManagerWaitForSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v40 + 4, (__int64)v43);
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
          v22 = WPP_GLOBAL_Control;
        }
        v23 = HIDWORD(v40);
        v24 = 12LL * HIDWORD(v40);
        if ( (*(_DWORD *)(v24 + *(_QWORD *)(v10 + 40) + 8) & 1) == 0 )
          break;
        memset_0(v50, 0, 0x48uLL);
        if ( v22 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v22 + 2), 39LL, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
        v37 = *(_QWORD *)(v10 + 40);
        v51 = *(_OWORD *)v43;
        v50[0] = v3;
        v50[1] = v21;
        v50[2] = 0LL;
        v52 = v44;
        v53 = *(_DWORD *)(v37 + v24);
        v38 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * *(unsigned int *)(v37 + v24 + 4));
        SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
        *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = *(_DWORD *)(v24 + *(_QWORD *)(v10 + 40) + 4);
        *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v24 + *(_QWORD *)(v10 + 40));
        if ( *(_DWORD *)(v3 + 156) == 8 )
          *(_DWORD *)(v3 + 156) = 0;
        if ( *(_QWORD *)(v38 + 8) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              29LL,
              (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
          }
          (*(void (__fastcall **)(_QWORD *))(v38 + 8))(v50);
        }
      }
      if ( *(_QWORD *)(v10 + 24) )
      {
        if ( v22 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v22 + 2), 40LL, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
        *((_DWORD *)v16 + 25) = *(_DWORD *)(v24 + *(_QWORD *)(v10 + 40));
        (*(void (__fastcall **)(_BYTE *))(v10 + 24))(v16 + 32);
        v22 = WPP_GLOBAL_Control;
      }
      if ( *(_QWORD *)(v10 + 16) )
      {
        if ( v22 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v22 + 2), 41LL, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
        WaitForSingleObject(*((HANDLE *)v16 + 1), 0xFFFFFFFF);
      }
      SignalManagerGetSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v40, (__int64)v45);
      v25 = (unsigned int)v40;
      if ( (_DWORD)v40 == -1 )
      {
        v25 = v23;
        LODWORD(v40) = v23;
        v49 = *(_OWORD *)v43;
        *(_OWORD *)v45 = *(_OWORD *)v43;
        v46 = v44;
      }
      else
      {
        v49 = *(_OWORD *)v45;
      }
      v26 = *(_QWORD *)(v10 + 40);
      v27 = 12 * v25;
      v28 = 0;
      for ( i = *(_DWORD *)(12 * v25 + v26); v28 < *(_DWORD *)(v10 + 48); ++v28 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 56) + 4LL * v28) != *(_DWORD *)(v27 + v26) )
        {
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
          v26 = *(_QWORD *)(v10 + 40);
        }
      }
      for ( j = 0; j < *(_DWORD *)(v3 + 24); ++j )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * j) + 8LL) & 1) != 0 )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      v30 = v42;
      v5 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v27 + 4);
      if ( v42 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids,
            *((unsigned int *)v16 + 14));
        }
        *v30 = *((_DWORD *)v16 + 14);
      }
      v6 = v48;
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v5;
      *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v27 + *(_QWORD *)(v10 + 40));
      v31 = *(_DWORD *)(v3 + 156);
      if ( v31 == 8 )
        v31 = 0;
      *(_DWORD *)(v3 + 156) = v31;
      if ( v5 == -1 )
      {
        StateMachineThreadContext_FreeContextPool(v54);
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
