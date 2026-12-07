/*
 * XREFs of ?_ResetProgress@CBrowserProgressAggregator@@AEAAXXZ
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ
 * Callees:
 *     DSA_GetItemPtr
 */

void __fastcall CBrowserProgressAggregator::_ResetProgress(CBrowserProgressAggregator *this)
{
  int i; // edi
  struct _DSA *v3; // rcx
  int v4; // eax
  _DWORD *ItemPtr; // rax

  for ( i = 0; ; ++i )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 15);
    if ( v3 )
    {
      v4 = *(_DWORD *)v3;
    }
    else
    {
      v4 = 0;
      v3 = 0LL;
    }
    if ( i >= v4 )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(v3, i);
    ItemPtr[5] = ItemPtr[6];
  }
  KillTimer(*((HWND *)this + 9), 2uLL);
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
}
