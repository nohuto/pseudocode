/*
 * XREFs of ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180043B18
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180043870 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ResetInform@CBrowserProgressAggregator@@AEAAXXZ @ 0x180043DD4 (-_ResetInform@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ @ 0x180043E30 (-_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z @ 0x180043FD4 (-_IncrementOnTimer@CBrowserProgressAggregator@@AEAAXPEAUPROGRESS_DATA@@@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     floorf @ 0x1800F0218 (floorf.c)
 */

void __fastcall CBrowserProgressAggregator::_UpdateTarget(CBrowserProgressAggregator *this, _QWORD *a2, _QWORD *a3)
{
  int v6; // esi
  int v7; // ebp
  DWORD TickCount; // r14d
  int i; // ebx
  struct _DSA *v10; // rcx
  int v11; // edx
  int j; // ebx
  struct _DSA *v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  _DWORD *v17; // rax
  HWND v18; // rcx
  _DWORD *v19; // rax
  struct PROGRESS_DATA *ItemPtr; // rax
  CBrowserProgressAggregator *v21; // rcx
  int *v22; // rax
  float v23; // xmm1_4
  float v24; // xmm0_4
  float v25; // xmm4_4
  float v26; // xmm2_4
  float v27; // xmm0_4
  float v28; // xmm3_4
  int v29; // eax
  float v30; // xmm0_4
  HWND v31; // rcx

  if ( !*((_DWORD *)this + 24) )
  {
    if ( *((_DWORD *)this + 22) )
      return;
    v6 = 0;
    v7 = 0;
    TickCount = GetTickCount();
    for ( i = 0; ; ++i )
    {
      v10 = (struct _DSA *)*((_QWORD *)this + 15);
      if ( v10 )
      {
        v11 = *(_DWORD *)v10;
      }
      else
      {
        v11 = 0;
        v10 = 0LL;
      }
      if ( i >= v11 )
        break;
      ItemPtr = (struct PROGRESS_DATA *)DSA_GetItemPtr(v10, i);
      v21 = (CBrowserProgressAggregator *)(TickCount - *((_DWORD *)ItemPtr + 12));
      if ( (unsigned int)v21 >= 0x5DC )
      {
        v7 += *((_DWORD *)ItemPtr + 6);
        v6 += *((_DWORD *)ItemPtr + 5);
        if ( *((_DWORD *)ItemPtr + 7) == 1 )
          CBrowserProgressAggregator::_IncrementOnTimer(v21, ItemPtr);
      }
    }
    for ( j = 0; ; ++j )
    {
      v13 = (struct _DSA *)*((_QWORD *)this + 15);
      if ( v13 )
      {
        v14 = *(_DWORD *)v13;
      }
      else
      {
        v14 = 0;
        v13 = 0LL;
      }
      if ( j >= v14 )
        break;
      v22 = (int *)DSA_GetItemPtr(v13, j);
      if ( TickCount - v22[12] >= 0x5DC )
      {
        v23 = 0.0;
        if ( v22[9] )
          v23 = (float)v22[8] / (float)v22[9];
        v24 = 0.0;
        v25 = 0.0;
        if ( v22[6] )
        {
          v25 = (float)v22[6];
          v24 = (float)v22[5] / v25;
        }
        if ( v24 > v23 )
        {
          v26 = 0.0;
          v27 = (float)(v24 - v23) * v25;
          if ( v27 > 0.0 )
          {
            v28 = (float)(v7 + v22[5] - v6) - (float)(v25 * v23);
            if ( v28 > 0.0 && v28 >= v27 )
              v26 = v27 / v28;
          }
          *((float *)this + 32) = 1.0 - (float)((float)(1.0 - *((float *)this + 32)) * (float)(1.0 - v26));
        }
        v22[9] = v22[6];
        v22[8] = v22[5];
      }
    }
  }
  v15 = *((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = 0LL;
  *a2 = v15;
  v16 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  *a3 = v16;
  v17 = (_DWORD *)*((_QWORD *)this + 15);
  if ( v17 && *v17 && !*((_DWORD *)this + 24) )
  {
    v29 = MulDiv(10000, 99, 100);
    v30 = floorf((float)v29 * *((float *)this + 32));
    v31 = (HWND)*((_QWORD *)this + 13);
    if ( v31 )
      PostMessageW(v31, *((_DWORD *)this + 28), (int)v30, 10000LL);
  }
  else
  {
    v18 = (HWND)*((_QWORD *)this + 13);
    if ( v18 )
      PostMessageW(v18, *((_DWORD *)this + 28), 0xFFFFFFFFFFFFFFFFuLL, 10000LL);
    v19 = (_DWORD *)*((_QWORD *)this + 15);
    if ( !v19 || !*v19 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
      CBrowserProgressAggregator::_ResetProgress(this);
      CBrowserProgressAggregator::_ResetInform(this);
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    }
  }
}
