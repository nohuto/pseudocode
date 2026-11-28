/*
 * XREFs of ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800B7DB0
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180074C84 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x1800B7D60 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800B7F60 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B83B0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 */

UINT_PTR __fastcall CDefView::_OnContentsChanged(__int64 a1, int a2)
{
  int v3; // eax

  *(_DWORD *)(a1 + 868) = a2;
  TrackOperation(a1, L"ContentsChanged", 1LL, 0LL);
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
