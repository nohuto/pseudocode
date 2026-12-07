/*
 * XREFs of ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CBrowserProgressAggregator::_EnsureInfoBarsPosted(CBrowserProgressAggregator *this)
{
  _DWORD *v1; // rax
  HWND v2; // rcx

  v1 = (_DWORD *)*((_QWORD *)this + 15);
  if ( !v1 || !*v1 )
  {
    v2 = (HWND)*((_QWORD *)this + 9);
    if ( v2 )
    {
      PostMessageW(v2, 0x8001u, 0LL, 0LL);
    }
  }
}
