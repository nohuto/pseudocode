/*
 * XREFs of ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800D8598
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800D84E0 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800D86D8 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

__int64 __fastcall CBrowserProgressAggregator::UpdateState(__int64 a1, _QWORD *a2, int a3, int a4)
{
  int v8; // edi
  unsigned int v9; // ebp
  struct _DSA *v10; // rcx
  int v11; // eax
  _QWORD *ItemPtr; // rcx
  __int64 v13; // rax
  _DWORD *v14; // rdi
  int v15; // eax
  HWND v16; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v8 = 0;
  v9 = -2147024809;
  while ( 1 )
  {
    v10 = *(struct _DSA **)(a1 + 120);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( v8 >= v11 )
      break;
    ItemPtr = DSA_GetItemPtr(v10, v8);
    v13 = *a2 - *ItemPtr;
    if ( !v13 )
      v13 = a2[1] - ItemPtr[1];
    if ( !v13 && a3 == *((_DWORD *)ItemPtr + 4) )
    {
      if ( v8 == -1 )
        break;
      v14 = DSA_GetItemPtr(*(HDSA *)(a1 + 120), v8);
      v15 = v14[7];
      v14[7] = a4;
      if ( v15 == 1 )
      {
        if ( a4 == 1 )
          goto LABEL_13;
        --*(_DWORD *)(a1 + 84);
      }
      else if ( a4 == 1 )
      {
        ++*(_DWORD *)(a1 + 84);
        v14[11] = GetTickCount();
        v14[10] = v14[5];
LABEL_13:
        CBrowserProgressAggregator::_StartOrStopTimer((CBrowserProgressAggregator *)a1);
        v16 = *(HWND *)(a1 + 72);
        if ( v16 )
          PostMessageW(v16, 0x8000u, 0LL, 0LL);
        v9 = 0;
        break;
      }
      if ( a4 == 2 )
        v14[5] = v14[6];
      goto LABEL_13;
    }
    ++v8;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v9;
}
