/*
 * XREFs of LpiTranslateCoordinatedIdleStates
 * Callers:
 *     RegisterKernelCoordinatedLpiStates
 * Callees:
 *     DecodeAcpiIdleState
 *     LpiEnumerateDependencies
 *     memset
 *     ValidateCoordinatedLpiDependencies
 *     ValidateCoordinatedLpiStates
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall LpiTranslateCoordinatedIdleStates(__int64 a1, unsigned int *a2, _QWORD *a3, _QWORD *a4, char **a5)
{
  unsigned int v5; // edi
  char *v7; // r13
  int v8; // ebx
  _DWORD *v9; // r12
  int v10; // esi
  int v11; // ecx
  unsigned int v12; // r15d
  _DWORD *v13; // rax
  int v14; // eax
  unsigned int v15; // r12d
  unsigned int v16; // ebx
  unsigned int v17; // esi
  _DWORD *Pool2; // r15
  char *v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // ebx
  _DWORD *v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rsi
  unsigned int j; // r13d
  __int64 v26; // r10
  __int64 v27; // rdi
  __int64 v28; // rax
  char *v29; // rdi
  _DWORD *v30; // r9
  char *v31; // rbx
  __int64 v32; // rcx
  char *v33; // rdx
  char *v34; // r13
  USHORT v35; // r9
  int v37; // [rsp+68h] [rbp-81h]
  unsigned int i; // [rsp+68h] [rbp-81h]
  unsigned int v39; // [rsp+6Ch] [rbp-7Dh] BYREF
  __int64 v40; // [rsp+70h] [rbp-79h] BYREF
  _DWORD *v41; // [rsp+78h] [rbp-71h] BYREF
  PVOID P; // [rsp+80h] [rbp-69h]
  _DWORD *v43; // [rsp+88h] [rbp-61h]
  char *v44; // [rsp+90h] [rbp-59h]
  __int64 v45; // [rsp+98h] [rbp-51h]
  unsigned __int64 v46; // [rsp+A0h] [rbp-49h] BYREF
  unsigned int *v47; // [rsp+A8h] [rbp-41h]
  _OWORD v48[8]; // [rsp+B0h] [rbp-39h] BYREF

  v5 = 0;
  LODWORD(v40) = 0;
  v39 = 0;
  memset(v48, 0, 0x58uLL);
  v7 = 0LL;
  v46 = 0LL;
  v8 = ValidateCoordinatedLpiStates((_DWORD *)qword_1C001F6B8);
  if ( v8 >= 0 )
  {
    P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * *a2, (ULONG)1919119952);
    v9 = P;
    if ( P )
    {
      v10 = 0;
      v11 = 0;
      v12 = 0;
      v37 = 0;
      if ( *a2 )
      {
        do
        {
          v9[v12] = v5;
          v13 = *(_DWORD **)&a2[10 * v12 + 6];
          v43 = v13;
          if ( v13 )
          {
            v14 = v13[4];
            v15 = 0;
            v5 += v14;
            if ( v14 )
            {
              do
              {
                v8 = LpiEnumerateDependencies(
                       a2,
                       v12,
                       v15,
                       (__int64)P,
                       0LL,
                       &v40,
                       &v39,
                       (unsigned int *)&v41,
                       0LL,
                       0LL,
                       0LL);
                if ( v8 < 0 )
                {
                  goto LABEL_44;
                }
                ++v15;
                v11 = v39 + v37;
                v10 += v40;
                v37 += v39;
              }
              while ( v15 < v43[4] );
            }
            v9 = P;
          }
          ++v12;
        }
        while ( v12 < *a2 );
        if ( !v5 )
        {
          goto LABEL_43;
        }
        v16 = (320 * v5 + 55) & 0xFFFFFFF8;
        v17 = v16 + 16 * v10;
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17 + 4 * v11, (ULONG)1919119952);
        if ( !Pool2 )
        {
          v8 = -1073741670;
          goto LABEL_44;
        }
        v44 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 56LL * v5, (ULONG)1919119952);
        v19 = v44;
        if ( !v44 )
        {
          v8 = -1073741670;
LABEL_16:
          ExFreePoolWithTag(Pool2, (ULONG)1919119952);
          v7 = v44;
          goto LABEL_44;
        }
        v20 = v16;
        v21 = 0;
        v22 = (_DWORD *)((char *)Pool2 + v20);
        *Pool2 = v5;
        v41 = v22;
        v40 = (__int64)Pool2 + v17;
        for ( i = 0; v21 < *a2; i = v21 )
        {
          v23 = v21;
          v24 = *(_QWORD *)&a2[10 * v21 + 6];
          if ( v24 )
          {
            for ( j = 0; j < *(_DWORD *)(v24 + 16); v23 = i )
            {
              v26 = 80LL * j;
              v27 = 56LL * (j + v9[v23]);
              v28 = 5LL * (j + v9[v23]);
              v45 = v26;
              v29 = &v19[v27];
              v30 = &Pool2[16 * v28 + 12];
              LODWORD(v28) = *(_DWORD *)(v26 + v24 + 28);
              v43 = v30;
              v30[72] = 10 * v28;
              LODWORD(v28) = *(_DWORD *)(v26 + v24 + 24);
              *(_WORD *)((char *)v30 + 305) = 257;
              *((_QWORD *)v30 + 39) = v22;
              v30[73] = 10 * v28;
              *(_OWORD *)(v30 + 66) = *(_OWORD *)(v26 + v24 + 88);
              *((_QWORD *)v30 + 35) = *(_QWORD *)(v24 + 8);
              KeInitializeAffinityEx2((__int64)v30, 32LL);
              v47 = v43 + 75;
              v8 = LpiEnumerateDependencies(
                     a2,
                     v21,
                     j,
                     (__int64)v9,
                     (__int64)Pool2,
                     v43 + 75,
                     &v39,
                     v43 + 74,
                     v41,
                     v40,
                     (__int64)v43);
              if ( v8 < 0 )
              {
                goto LABEL_16;
              }
              v31 = (char *)(v43 + 76);
              if ( (unsigned int)KeIsEqualAffinityEx((__int64)v43, (__int64)&unk_1C001F420) )
              {
                *v31 = 1;
              }
              v32 = v45;
              v29[48] = *v31;
              v33 = (char *)(v24 + v32 + 48);
              *((_QWORD *)v29 + 4) = *(_QWORD *)(v32 + v24 + 52);
              if ( *v33 != 126 )
              {
                v8 = DecodeAcpiIdleState(
                       a1,
                       v33,
                       0xFFFFFFFF,
                       *(unsigned int *)(v32 + v24 + 36),
                       &v46,
                       0LL,
                       0LL,
                       (__int64)v48);
                if ( v8 < 0 )
                {
                  goto LABEL_16;
                }
                *(_QWORD *)v29 = *((_QWORD *)&v48[1] + 1);
                *(_OWORD *)(v29 + 8) = v48[2];
                *((_QWORD *)v29 + 3) = *(_QWORD *)&v48[3];
                *((_QWORD *)v29 + 5) = *(_QWORD *)&v48[4];
                if ( HIBYTE(word_1C001F901) )
                {
                  if ( j >= 3 )
                  {
                    DWORD2(v48[2]) = 3;
                  }
                  else
                  {
                    DWORD2(v48[2]) = j + 1;
                  }
                }
              }
              if ( (_BYTE)word_1C001F901 )
              {
                if ( !v29[48] )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v35 = 17;
LABEL_41:
                    WPP_RECORDER_SF_(
                      WPP_GLOBAL_Control->AutoLogContext,
                      2u,
                      (ULONG)3,
                      v35,
                      (LPGUID)&WPP_3f00c735b857353bd4d9db51bf8c8f84_Traceguids);
                  }
LABEL_42:
                  v8 = -1073741637;
                  goto LABEL_16;
                }
                if ( *(_QWORD *)v29 || *((_QWORD *)v29 + 4) )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v35 = 18;
                    goto LABEL_41;
                  }
                  goto LABEL_42;
                }
              }
              ++j;
              v21 = i;
              v19 = v44;
              v22 = &v41[4 * *v47];
              v41 = v22;
              v40 += 4LL * v39;
            }
          }
          ++v21;
        }
        v8 = ValidateCoordinatedLpiDependencies(Pool2);
        if ( v8 < 0 )
        {
          goto LABEL_16;
        }
        v8 = 0;
        v34 = v44;
        *a3 = Pool2;
        *a4 = v9;
        *a5 = v34;
      }
      else
      {
LABEL_43:
        v8 = -1073741637;
LABEL_44:
        ExFreePoolWithTag(P, (ULONG)1919119952);
        if ( v7 )
        {
          ExFreePoolWithTag(v7, (ULONG)1919119952);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v8;
}
