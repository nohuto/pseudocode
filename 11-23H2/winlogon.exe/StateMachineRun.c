/*
 * XREFs of StateMachineRun
 * Callers:
 *     WinMain
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     SignalManagerClearSignal
 *     SignalManagerGetSignal
 *     SignalManagerResetSignal
 *     SignalManagerWaitForSignal
 *     StateMachineThreadContext_FreeContextPool
 *     StateMachineThreadContext_InitializeContextPool
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_d
 *     WPP_SF_q
 */

__int64 __fastcall StateMachineRun(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int i; // r14d
  unsigned int v5; // ebx
  int v6; // r15d
  int v7; // eax
  unsigned int v8; // esi
  CUser *v9; // r10
  __int64 v10; // r13
  unsigned int v11; // r15d
  int v12; // esi
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx
  __int64 v15; // rax
  char *v16; // r15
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
  __int64 v29; // rdx
  unsigned int j; // ebx
  __int64 v31; // r8
  _DWORD *v32; // r12
  int v33; // eax
  _RTL_CRITICAL_SECTION *v35; // rsi
  unsigned int *v36; // rbx
  __int64 v37; // r14
  __int64 v38; // r15
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rbx
  DWORD LastError; // eax
  __int64 v43; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+38h] [rbp-C8h]
  _DWORD *v45; // [rsp+40h] [rbp-C0h]
  __int64 v46[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h]
  __int64 v48[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+70h] [rbp-90h]
  char *v50; // [rsp+80h] [rbp-80h]
  __int64 v51; // [rsp+88h] [rbp-78h]
  __int128 v52; // [rsp+90h] [rbp-70h]
  _QWORD v53[5]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v54; // [rsp+C8h] [rbp-38h]
  __int64 v55; // [rsp+D8h] [rbp-28h]
  int v56; // [rsp+E0h] [rbp-20h]
  char v57[8]; // [rsp+F0h] [rbp-10h] BYREF
  HANDLE hHandle[65]; // [rsp+F8h] [rbp-8h]

  v3 = qword_1400E41D8;
  v45 = a3;
  v44 = a2;
  i = -1;
  v49 = 0LL;
  v47 = 0LL;
  v5 = 0;
  v43 = -1LL;
  v6 = 0;
  v52 = 0LL;
  *(_OWORD *)v48 = 0LL;
  *(_OWORD *)v46 = 0LL;
  memset_0(v57, 0, 0x208uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
  }
  v7 = StateMachineThreadContext_InitializeContextPool(v57);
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
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids,
          v5);
        v9 = WPP_GLOBAL_Control;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v5);
      if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 1) != 0 && *((_BYTE *)v9 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v9 + 2), 0x21u, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
      }
      v11 = v6 + 1;
LABEL_15:
      v12 = 0;
      while ( 1 )
      {
        v13 = 0;
        if ( v11 != 5 )
        {
          v13 = v11;
        }
        v11 = v13;
        v14 = 104LL * v13;
        v51 = v13;
        if ( !WaitForSingleObject(hHandle[v14 / 8], 0) )
        {
          break;
        }
        if ( (unsigned int)++v12 >= 5 )
        {
          Sleep(0x64u);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xDu,
              (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
          }
          goto LABEL_15;
        }
      }
      v15 = v44;
      v16 = &v57[v14];
      v50 = v16;
      *(_OWORD *)(v16 + 72) = v52;
      *((_QWORD *)v16 + 5) = v15;
      v17 = v45;
      v18 = v49;
      *((_QWORD *)v16 + 4) = v3;
      *((_QWORD *)v16 + 6) = 0LL;
      *((_QWORD *)v16 + 11) = v18;
      *((_DWORD *)v16 + 24) = i;
      if ( v17 )
      {
        LODWORD(v17) = *v17;
      }
      *((_DWORD *)v16 + 14) = (_DWORD)v17;
      if ( *(_QWORD *)(v10 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x22u,
            (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids,
            &v57[v14]);
        }
        (*(void (__fastcall **)(char *))(v10 + 8))(v16 + 32);
      }
      if ( !*(_QWORD *)(v10 + 16) )
      {
        goto LABEL_31;
      }
      if ( !*(_QWORD *)(v10 + 24) )
      {
        v35 = *(_RTL_CRITICAL_SECTION **)v3;
        v36 = *(unsigned int **)(v10 + 40);
        v37 = *(unsigned int *)(v10 + 32);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)v3);
        if ( (_DWORD)v37 )
        {
          do
          {
            v38 = *v36;
            if ( *((_DWORD *)v35[1].OwningThread + v38) && (v36[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x21u,
                  (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
                  v38);
              }
              if ( NtCurrentPeb()->BeingDebugged )
              {
                DebugBreak();
              }
              SignalManagerClearSignal(v35, v38);
            }
            v36 += 3;
            --v37;
          }
          while ( v37 );
          v16 = v50;
        }
        RtlLeaveCriticalSection(v35);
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
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids,
          LastError);
      }
      v20 = WPP_GLOBAL_Control;
LABEL_26:
      *((_DWORD *)v16 + 6) = -1;
      if ( v20 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v20 + 28) & 1) != 0 && *((_BYTE *)v20 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v20 + 2), 0x24u, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
      }
      SubmitThreadpoolWork(*(PTP_WORK *)v16);
LABEL_31:
      v21 = v44;
      while ( 1 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
        }
        SignalManagerWaitForSignal(
          *(PRTL_CRITICAL_SECTION *)v3,
          *(_DWORD *)(v10 + 32),
          *(_QWORD *)(v10 + 40),
          *(_QWORD *)(v3 + 32),
          (_DWORD *)&v43 + 1,
          (__int64)v46);
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
          v22 = WPP_GLOBAL_Control;
        }
        v23 = HIDWORD(v43);
        v24 = 12LL * HIDWORD(v43);
        if ( (*(_DWORD *)(v24 + *(_QWORD *)(v10 + 40) + 8) & 1) == 0 )
        {
          break;
        }
        memset_0(v53, 0, 0x48uLL);
        if ( v22 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)v22 + 2), 0x27u, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids);
        }
        v39 = *(_QWORD *)(v10 + 40);
        v40 = *(_QWORD *)(v3 + 32);
        v54 = *(_OWORD *)v46;
        v53[0] = v3;
        v53[1] = v21;
        v53[2] = 0LL;
        v55 = v47;
        v56 = *(_DWORD *)(v39 + v24);
        v41 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * *(unsigned int *)(v39 + v24 + 4));
        SignalManagerResetSignal(
          *(PRTL_CRITICAL_SECTION *)v3,
          *(_DWORD *)(v39 + v24),
          *(_QWORD *)(v40 + 8LL * *(unsigned int *)(v39 + v24)));
        *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = *(_DWORD *)(v24 + *(_QWORD *)(v10 + 40) + 4);
        *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v24 + *(_QWORD *)(v10 + 40));
        if ( *(_DWORD *)(v3 + 156) == 8 )
        {
          *(_DWORD *)(v3 + 156) = 0;
        }
        if ( *(_QWORD *)(v41 + 8) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Du,
              (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids,
              v53);
          }
          (*(void (__fastcall **)(_QWORD *))(v41 + 8))(v53);
        }
      }
      if ( *(_QWORD *)(v10 + 24) )
      {
        if ( v22 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)v22 + 2), 0x28u, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, v16);
        }
        *((_DWORD *)v16 + 25) = *(_DWORD *)(v24 + *(_QWORD *)(v10 + 40));
        (*(void (__fastcall **)(char *))(v10 + 24))(v16 + 32);
        v22 = WPP_GLOBAL_Control;
      }
      if ( *(_QWORD *)(v10 + 16) )
      {
        if ( v22 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)v22 + 2), 0x29u, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, v16);
        }
        WaitForSingleObject(*((HANDLE *)v16 + 1), 0xFFFFFFFF);
      }
      SignalManagerGetSignal(
        *(PRTL_CRITICAL_SECTION *)v3,
        *(_DWORD *)(v10 + 32),
        *(_QWORD *)(v10 + 40),
        *(_QWORD *)(v3 + 32),
        &v43,
        (__int64)v48);
      v25 = (unsigned int)v43;
      if ( (_DWORD)v43 == -1 )
      {
        v25 = v23;
        LODWORD(v43) = v23;
        v52 = *(_OWORD *)v46;
        *(_OWORD *)v48 = *(_OWORD *)v46;
        v49 = v47;
      }
      else
      {
        v52 = *(_OWORD *)v48;
      }
      v26 = *(_QWORD *)(v10 + 40);
      v27 = 12 * v25;
      v28 = 0;
      for ( i = *(_DWORD *)(12 * v25 + v26); v28 < *(_DWORD *)(v10 + 48); ++v28 )
      {
        v29 = *(unsigned int *)(*(_QWORD *)(v10 + 56) + 4LL * v28);
        if ( (_DWORD)v29 != *(_DWORD *)(v27 + v26) )
        {
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3, v29, *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * v29));
          v26 = *(_QWORD *)(v10 + 40);
        }
      }
      for ( j = 0; j < *(_DWORD *)(v3 + 24); ++j )
      {
        v31 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * j);
        if ( (*(_BYTE *)(v31 + 8) & 1) != 0 )
        {
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3, j, v31);
        }
      }
      v32 = v45;
      v5 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v27 + 4);
      if ( v45 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Au,
            (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids,
            *((_DWORD *)v16 + 14));
        }
        *v32 = *((_DWORD *)v16 + 14);
      }
      v6 = v51;
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v5;
      *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v27 + *(_QWORD *)(v10 + 40));
      v33 = *(_DWORD *)(v3 + 156);
      if ( v33 == 8 )
      {
        v33 = 0;
      }
      *(_DWORD *)(v3 + 156) = v33;
      if ( v5 == -1 )
      {
        StateMachineThreadContext_FreeContextPool((__int64)v57);
        return 0LL;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_3a199ac4e79f3515431425cc83caa3dd_Traceguids, v7);
  }
  return v8;
}
