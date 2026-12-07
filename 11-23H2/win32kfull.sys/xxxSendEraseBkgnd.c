/*
 * XREFs of xxxSendEraseBkgnd
 * Callers:
 *     xxxInternalDoSyncPaint
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     SetOrClrWF
 *     xxxSendMessage
 */

__int64 __fastcall xxxSendEraseBkgnd(HWND a1, HDC a2, HRGN a3)
{
  HDC DCEx; // rdi
  unsigned int v6; // ebp

  if ( !a3 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    DCEx = a2;
  }
  else
  {
    DCEx = _GetDCEx(a1, a3, 0x50080u);
  }
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) != *(_QWORD *)(gptiCurrent + 432LL) )
  {
    GreSetDCOwnerEx((__int64)DCEx, 0LL, 0LL, 1LL);
  }
  v6 = xxxSendMessage(a1, 20LL, DCEx);
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) != *(_QWORD *)(gptiCurrent + 432LL) )
  {
    GreSetDCOwnerEx((__int64)DCEx, 2147483650LL, 0LL, 1LL);
  }
  if ( !v6 )
  {
    SetOrClrWF(1, (struct tagWND *)a1, 0x104u, 1);
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 1) == 0 )
    {
      SetOrClrWF(1, (struct tagWND *)a1, 0x102u, 1);
    }
  }
  if ( !a2 )
  {
    ReleaseCacheDC((__int64)DCEx, 1LL);
  }
  return v6;
}
