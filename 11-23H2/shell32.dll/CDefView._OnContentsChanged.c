/*
 * XREFs of ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z
 * Callees:
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 */

UINT_PTR __fastcall CDefView::_OnContentsChanged(__int64 a1, int a2)
{
  int v3; // eax

  *(_DWORD *)(a1 + 868) = a2;
  TrackOperation((IUnknown *)a1, (__int64)L"ContentsChanged", 1u, 0);
  v3 = *(_DWORD *)(a1 + 864);
  if ( (v3 & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 864) = v3 | 0x400000;
  }
  else
  {
    *(_DWORD *)(a1 + 864) = v3 | 0x200000;
    CDefView::_OnDelayedContentsChanged((CDefView *)a1);
  }
  return SetTimer(*(HWND *)(a1 + 696), 3uLL, 0x64u, 0LL);
}
