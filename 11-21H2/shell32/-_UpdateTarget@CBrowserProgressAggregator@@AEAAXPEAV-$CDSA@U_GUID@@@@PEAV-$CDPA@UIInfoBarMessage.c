/*
 * XREFs of ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180079468
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180079150 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180079670 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     floorf @ 0x18010AA08 (floorf.c)
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x180445424 (-_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z.c)
 */

int __fastcall CBrowserProgressAggregator::_UpdateTarget(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rax
  int v7; // esi
  int v8; // ebp
  DWORD TickCount; // r14d
  int i; // edi
  struct _DSA *v11; // rcx
  int v12; // edx
  int j; // edi
  struct _DSA *v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  HWND v18; // rcx
  struct PROGRESS_DATA *ItemPtr; // rax
  CBrowserProgressAggregator *v20; // rcx
  _DWORD *v21; // rax
  int v22; // eax
  float v23; // xmm0_4
  HWND v24; // rcx
  float v25; // xmm1_4
  int v26; // r8d
  float v27; // xmm0_4
  float v28; // xmm4_4
  int v29; // ecx
  float v30; // xmm2_4
  float v31; // xmm0_4
  float v32; // xmm3_4
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v3 = &retaddr;
  if ( !*(_DWORD *)(a1 + 96) )
  {
    if ( *(_DWORD *)(a1 + 88) )
      return (int)v3;
    v7 = 0;
    v8 = 0;
    TickCount = GetTickCount();
    for ( i = 0; ; ++i )
    {
      v11 = *(struct _DSA **)(a1 + 120);
      if ( v11 )
      {
        v12 = *(_DWORD *)v11;
      }
      else
      {
        v12 = 0;
        v11 = 0LL;
      }
      if ( i >= v12 )
        break;
      ItemPtr = (struct PROGRESS_DATA *)DSA_GetItemPtr(v11, i);
      v20 = (CBrowserProgressAggregator *)(TickCount - *((_DWORD *)ItemPtr + 12));
      if ( (unsigned int)v20 >= 0x5DC )
      {
        v8 += *((_DWORD *)ItemPtr + 6);
        v7 += *((_DWORD *)ItemPtr + 5);
        if ( *((_DWORD *)ItemPtr + 7) == 1 )
          CBrowserProgressAggregator::_IncrementOnTimer(v20, ItemPtr);
      }
    }
    for ( j = 0; ; ++j )
    {
      v14 = *(struct _DSA **)(a1 + 120);
      if ( v14 )
      {
        v15 = *(_DWORD *)v14;
      }
      else
      {
        v15 = 0;
        v14 = 0LL;
      }
      if ( j >= v15 )
        break;
      v21 = DSA_GetItemPtr(v14, j);
      if ( TickCount - v21[12] >= 0x5DC )
      {
        v25 = 0.0;
        if ( v21[9] )
          v25 = (float)(int)v21[8] / (float)(int)v21[9];
        v26 = v21[6];
        v27 = 0.0;
        v28 = 0.0;
        v29 = v21[5];
        if ( v26 )
        {
          v28 = (float)v26;
          v27 = (float)v29 / (float)v26;
        }
        if ( v27 > v25 )
        {
          v30 = 0.0;
          v31 = (float)(v27 - v25) * v28;
          if ( v31 > 0.0 )
          {
            v32 = (float)(v29 - v7 + v8) - (float)(v28 * v25);
            if ( v32 > 0.0 && v32 >= v31 )
              v30 = v31 / v32;
          }
          *(float *)(a1 + 128) = 1.0 - (float)((float)(1.0 - *(float *)(a1 + 128)) * (float)(1.0 - v30));
          v26 = v21[6];
          v29 = v21[5];
        }
        v21[9] = v26;
        v21[8] = v29;
      }
    }
  }
  v16 = *(_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 152) = 0LL;
  *a2 = v16;
  v17 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  *a3 = v17;
  v3 = *(_DWORD **)(a1 + 120);
  if ( v3 && *v3 && !*(_DWORD *)(a1 + 96) )
  {
    v22 = MulDiv(10000, 99, 100);
    v23 = floorf((float)v22 * *(float *)(a1 + 128));
    v24 = *(HWND *)(a1 + 104);
    LODWORD(v3) = (int)v23;
    if ( v24 )
      LODWORD(v3) = PostMessageW(v24, *(_DWORD *)(a1 + 112), (int)v3, 10000LL);
  }
  else
  {
    v18 = *(HWND *)(a1 + 104);
    if ( v18 )
    {
      PostMessageW(v18, *(_DWORD *)(a1 + 112), 0x2710uLL, 10000LL);
      v3 = *(_DWORD **)(a1 + 120);
    }
    if ( !v3 || !*v3 )
      LODWORD(v3) = CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)(a1 + 8));
  }
  return (int)v3;
}
