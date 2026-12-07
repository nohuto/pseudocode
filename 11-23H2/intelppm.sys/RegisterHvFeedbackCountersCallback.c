/*
 * XREFs of RegisterHvFeedbackCountersCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DecodeGenAddressToHvPerfReg
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterHvFeedbackCountersCallback(__int64 a1)
{
  unsigned __int8 v2; // cl
  unsigned int v3; // edx
  __int64 v4; // r8
  _BYTE *v5; // rax
  int v6; // esi
  _DWORD *Pool2; // r12
  _QWORD *v8; // rcx
  _DWORD *v9; // r15
  _DWORD *v10; // r13
  __int64 v11; // r11
  unsigned int v12; // r10d
  __int64 v13; // r8
  __int64 v14; // rsi
  _DWORD *v15; // rcx
  _QWORD *v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  _DWORD *v19; // rdx
  bool v20; // al
  __int64 (__fastcall *v21)(__int64, char, _QWORD *, _QWORD *); // rax
  __int64 v22; // rax
  int LpIndexFromProcessorIndex; // eax
  unsigned int j; // ecx
  __int64 v25; // rax
  _QWORD *v27; // [rsp+30h] [rbp-48h]
  __int64 v28; // [rsp+38h] [rbp-40h]
  __int64 v29; // [rsp+40h] [rbp-38h]
  __int64 v30; // [rsp+48h] [rbp-30h]
  _DWORD *P; // [rsp+50h] [rbp-28h]
  __int128 v32; // [rsp+58h] [rbp-20h] BYREF
  __int64 v33; // [rsp+68h] [rbp-10h]
  unsigned int v34; // [rsp+C0h] [rbp+48h]
  unsigned int i; // [rsp+C8h] [rbp+50h]
  __int64 v36; // [rsp+D0h] [rbp+58h]
  __int64 v37; // [rsp+D8h] [rbp+60h]

  LODWORD(v33) = 0;
  v2 = 0;
  v32 = 0LL;
  v3 = *(_DWORD *)(a1 + 36);
  if ( v3 )
  {
    v4 = v3;
    v5 = (_BYTE *)(*(_QWORD *)(a1 + 544) + 16LL);
    do
    {
      if ( v5[1] && *v5 )
      {
        ++v2;
      }
      v5 += 24;
      --v4;
    }
    while ( v4 );
    if ( v2 )
    {
      P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * *(_DWORD *)(a1 + 16) * (unsigned int)v2, (ULONG)1919119952);
      if ( !P )
      {
        return (unsigned int)-1073741670;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(104 * *(_DWORD *)(a1 + 16)), (ULONG)1919119952);
      if ( Pool2 )
      {
        v8 = *(_QWORD **)(a1 + 560);
        v9 = Pool2;
        v10 = P;
        LODWORD(v11) = 0;
        v27 = v8;
        v30 = *(_QWORD *)(a1 + 552);
        v34 = 0;
        if ( *(_DWORD *)(a1 + 16) )
        {
          do
          {
            *v9 = 0;
            v12 = 0;
            for ( i = 0; v12 < *(_DWORD *)(a1 + 36); v27 = v8 )
            {
              v13 = *(_QWORD *)(a1 + 544);
              if ( *(_BYTE *)(v13 + 24LL * v12 + 17) && *(_BYTE *)(v13 + 24LL * v12 + 16) )
              {
                v37 = *v8;
                v14 = *v8 + 56LL;
                v29 = v14;
                v15 = &v9[4 * *v9 + 2 + 2 * *v9];
                v11 = v34;
                v16 = v15 + 2;
                v36 = (__int64)v15;
                if ( *(unsigned __int64 (__fastcall **)(__int64, __int64, unsigned __int64 *, unsigned __int64 *))(v37 + 48) == GetCpcDifferentialFeedback )
                {
                  v28 = *(_QWORD *)v14;
                  v6 = DecodeGenAddressToHvPerfReg(
                         (unsigned __int8 *)(*(_QWORD *)v14 + 296LL),
                         (__int64)(v15 + 2),
                         v13,
                         (__int64)v16);
                  if ( v6 < 0 )
                  {
                    goto LABEL_38;
                  }
                  v6 = DecodeGenAddressToHvPerfReg((unsigned __int8 *)(v28 + 272), v36, v17, v18);
                  if ( v6 < 0 )
                  {
                    goto LABEL_38;
                  }
                  v14 = v29;
                  v20 = 0;
                  v15 = v19;
                }
                else
                {
                  v21 = *(__int64 (__fastcall **)(__int64, char, _QWORD *, _QWORD *))(v13 + 24LL * v12);
                  *v16 = 0x100040000000E8LL;
                  *(_QWORD *)v15 = 0x100040000000E7LL;
                  v20 = v21 != PerfReadWrappingCounter;
                }
                *((_BYTE *)v15 + 16) = v20;
                v22 = 32 * v11;
                if ( *(_DWORD *)(32 * v11 + v30 + 28) )
                {
                  v10[1] = -1;
                  LpIndexFromProcessorIndex = *(_DWORD *)(v22 + v30);
                }
                else
                {
                  v10[1] = *(_DWORD *)(v22 + v30);
                  LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex();
                  v12 = i;
                  LODWORD(v11) = v34;
                }
                v10[2] = LpIndexFromProcessorIndex;
                *v10 = *v9;
                *(_QWORD *)v14 = v10;
                v10 += 8;
                *(_QWORD *)(v37 + 48) = PerfHvReadFeedback;
                ++*v9;
                v8 = v27;
              }
              ++v12;
              ++v8;
              i = v12;
            }
            LODWORD(v11) = v11 + 1;
            v9 += 26;
            v34 = v11;
          }
          while ( (unsigned int)v11 < *(_DWORD *)(a1 + 16) );
        }
        for ( j = 0; j < *(_DWORD *)(a1 + 36); ++j )
        {
          v25 = *(_QWORD *)(a1 + 544);
          if ( *(_BYTE *)(v25 + 24LL * j + 17) && *(_BYTE *)(v25 + 24LL * j + 16) )
          {
            *(_BYTE *)(v25 + 24LL * j + 16) = 0;
          }
        }
        LODWORD(v32) = 72;
        *((_QWORD *)&v32 + 1) = Pool2;
        v33 = a1;
        if ( qword_1C001F370 )
        {
          v6 = qword_1C001F370(&v32);
          if ( v6 >= 0 )
          {
            goto LABEL_39;
          }
        }
        else
        {
          v6 = -1073741822;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)3,
            0x12u,
            (LPGUID)&WPP_1134dcafb4bf3ea3981945bba7864b28_Traceguids,
            v6);
        }
      }
      else
      {
        v6 = -1073741670;
      }
LABEL_38:
      ExFreePoolWithTag(P, (ULONG)1919119952);
      if ( !Pool2 )
      {
        return (unsigned int)v6;
      }
LABEL_39:
      ExFreePoolWithTag(Pool2, (ULONG)1919119952);
      return (unsigned int)v6;
    }
  }
  LODWORD(v32) = 72;
  *((_QWORD *)&v32 + 1) = 0LL;
  v33 = a1;
  if ( qword_1C001F370 )
  {
    v6 = qword_1C001F370(&v32);
    if ( v6 >= 0 )
    {
      return (unsigned int)v6;
    }
  }
  else
  {
    v6 = -1073741822;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x11u,
      (LPGUID)&WPP_1134dcafb4bf3ea3981945bba7864b28_Traceguids,
      v6);
  }
  return (unsigned int)v6;
}
