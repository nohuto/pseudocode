/*
 * XREFs of ?CreateWindowWithNotify@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callers:
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendTopLevelWindowCommand@CTopLevelWindow@@QEAAJPEAUHWND__@@PEAVCWindowData@@_N@Z
 */

__int64 __fastcall CTopLevelWindow::CreateWindowWithNotify(HWND *a1, struct CTopLevelWindow **a2)
{
  int v4; // eax
  unsigned int v5; // edi
  HWND v6; // rsi
  HWND v7; // rdx
  HWND v9; // [rsp+50h] [rbp+18h] BYREF

  v4 = CTopLevelWindow::Create((struct CWindowData *)a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x5Fu);
  }
  else
  {
    v6 = a1[17];
    if ( !(unsigned int)GetDesktopID(4LL, (__int64)&v9) || v9 != v6 )
    {
      v7 = a1[5];
      if ( v7 && (*((_BYTE *)a1 + 676) & 0x20) == 0 )
      {
        CTopLevelWindow::SendTopLevelWindowCommand(*a2, v7, (struct CWindowData *)a1);
      }
    }
  }
  return v5;
}
