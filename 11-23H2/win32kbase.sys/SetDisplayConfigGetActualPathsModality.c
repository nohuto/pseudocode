/*
 * XREFs of ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     _guard_dispatch_icall_nop
 *     GetPathsModality
 *     memset
 */

__int64 __fastcall SetDisplayConfigGetActualPathsModality(struct D3DKMT_GETPATHSMODALITY **a1)
{
  unsigned int v1; // ebx
  __int64 DxgkWin32kInterface; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  int *v7; // rdx
  int v8; // eax
  unsigned int v9; // r12d
  struct D3DKMT_GETPATHSMODALITY *v10; // rdi
  unsigned int v11; // r8d
  unsigned int v12; // esi
  unsigned int v13; // r14d
  _DWORD *v14; // rbx
  int v16; // edx
  _DWORD *v17; // rcx
  char *v18; // r13
  __int64 v19; // rdx
  _OWORD *v20; // rcx
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // ecx
  unsigned __int64 v34; // rdx
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  __int128 v40; // [rsp+20h] [rbp-E0h] BYREF
  PVOID P[2]; // [rsp+30h] [rbp-D0h]
  _BYTE v42[304]; // [rsp+40h] [rbp-C0h] BYREF
  int PathsModality; // [rsp+1A8h] [rbp+A8h]

  v1 = 0;
  v40 = 0LL;
  *(_OWORD *)P = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  if ( (*(unsigned int (__fastcall **)(__int128 *, _QWORD))(DxgkWin32kInterface + 696))(&v40, 0LL) == -1073741789 )
  {
    P[1] = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 1076LL * LODWORD(P[0]), 'wtel');
    if ( P[1] )
    {
      HIDWORD(P[0]) = P[0];
      v5 = DxDdGetDxgkWin32kInterface(v4);
      if ( (*(unsigned int (__fastcall **)(__int128 *, _QWORD))(v5 + 696))(&v40, 0LL) == -1073741789
        && (v4 = LODWORD(P[0]), LODWORD(P[0]) <= HIDWORD(P[0])) )
      {
        if ( LODWORD(P[0]) )
        {
          v6 = LODWORD(P[0]);
          v7 = (int *)((char *)P[1] + 1072);
          do
          {
            v8 = *v7;
            v4 = v1++;
            v7 += 269;
            if ( (v8 & 1) == 0 )
            {
              v1 = v4;
            }
            --v6;
          }
          while ( v6 );
        }
      }
      else
      {
        P[0] = 0LL;
      }
    }
  }
  PathsModality = GetPathsModality(v4, a1, 0x1000040u, v1);
  v9 = PathsModality;
  if ( PathsModality >= 0 )
  {
    v10 = *a1;
    if ( v1 )
    {
      v11 = (unsigned int)P[0];
      v12 = 0;
      v13 = *((unsigned __int16 *)v10 + 10);
      if ( LODWORD(P[0]) )
      {
        do
        {
          if ( v13 >= *((unsigned __int16 *)v10 + 11) )
          {
            break;
          }
          v14 = (char *)P[1] + 1076 * v12;
          if ( (v14[268] & 1) != 0 )
          {
            v16 = 0;
            if ( *((_WORD *)v10 + 10) )
            {
              v17 = (_DWORD *)((char *)v10 + 76);
              while ( *(v17 - 1) != *v14 || *v17 != v14[1] || v17[2] != v14[2] )
              {
                ++v16;
                v17 += 74;
                if ( v16 >= *((unsigned __int16 *)v10 + 10) )
                {
                  goto LABEL_27;
                }
              }
            }
            else
            {
LABEL_27:
              v18 = (char *)v10 + 296 * v13;
              memset(v42, 0, 0x128uLL);
              v19 = 2LL;
              v20 = v18 + 56;
              v21 = v42;
              do
              {
                v22 = v21[1];
                *v20 = *v21;
                v23 = v21[2];
                v20[1] = v22;
                v24 = v21[3];
                v20[2] = v23;
                v25 = v21[4];
                v20[3] = v24;
                v26 = v21[5];
                v20[4] = v25;
                v27 = v21[6];
                v20[5] = v26;
                v28 = v21[7];
                v21 += 8;
                v20[6] = v27;
                v20 += 8;
                *(v20 - 1) = v28;
                --v19;
              }
              while ( v19 );
              v29 = *v21;
              v30 = v21[1];
              v31 = *((_QWORD *)v21 + 4);
              *v20 = v29;
              v20[1] = v30;
              *((_QWORD *)v20 + 4) = v31;
              *((_DWORD *)v18 + 21) = v14[2];
              *((_QWORD *)v18 + 9) = *(_QWORD *)v14;
              v32 = 0x1000000000000000LL;
              v18[185] = v14[268] & 2 | ((v14[268] & 4) != 0) | (v14[268] >> 3) & 4;
              v33 = v14[264];
              if ( v33 != 5 )
              {
                v32 = 0LL;
              }
              v34 = v32 | ((unsigned __int64)(v14[268] & 0x10) << 53);
              v35 = 0x1000000000000000LL;
              if ( v33 != 3 )
              {
                v35 = 0LL;
              }
              v36 = v35 | v34;
              v37 = 0x800000000000000LL;
              if ( v33 != 4 )
              {
                v37 = 0LL;
              }
              v38 = v37 | v36;
              v39 = 0x508700000000000LL;
              if ( v33 != 2 )
              {
                v39 = 0x108700000000000LL;
              }
              *((_QWORD *)v18 + 7) |= v39 | v38;
              v11 = (unsigned int)P[0];
              ++v13;
            }
          }
          ++v12;
        }
        while ( v12 < v11 );
        v9 = PathsModality;
      }
      *((_WORD *)v10 + 10) = v13;
    }
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'wtel');
  }
  return v9;
}
