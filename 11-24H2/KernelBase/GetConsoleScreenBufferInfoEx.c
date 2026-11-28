/*
 * XREFs of GetConsoleScreenBufferInfoEx @ 0x1800BFD40
 * Callers:
 *     GetConsoleScreenBufferInfo @ 0x1800BFCC0 (GetConsoleScreenBufferInfo.c)
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall GetConsoleScreenBufferInfoEx(
        HANDLE hConsoleOutput,
        PCONSOLE_SCREEN_BUFFER_INFOEX lpConsoleScreenBufferInfoEx)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  SHORT v6; // dx
  __int128 v7; // xmm0
  __int16 v8; // cx
  __int128 v9; // xmm1
  SHORT v10; // ax
  SHORT v11; // cx
  __int16 v12; // ax
  __int128 v13; // xmm0
  WORD v14; // ax
  __int128 v15; // xmm1
  int v16; // eax
  ULONG v18; // eax
  ULONG v19; // eax
  _BYTE v20[8]; // [rsp+20h] [rbp-19h] BYREF
  COORD v21; // [rsp+28h] [rbp-11h]
  COORD v22; // [rsp+2Ch] [rbp-Dh]
  SHORT v23; // [rsp+30h] [rbp-9h]
  SHORT v24; // [rsp+32h] [rbp-7h]
  WORD v25; // [rsp+34h] [rbp-5h]
  __int16 v26; // [rsp+36h] [rbp-3h]
  __int16 v27; // [rsp+38h] [rbp-1h]
  COORD v28; // [rsp+3Ah] [rbp+1h]
  WORD v29; // [rsp+3Eh] [rbp+5h]
  unsigned __int8 v30; // [rsp+40h] [rbp+7h]
  __int128 v31; // [rsp+44h] [rbp+Bh]
  __int128 v32; // [rsp+54h] [rbp+1Bh]
  __int128 v33; // [rsp+64h] [rbp+2Bh]
  __int128 v34; // [rsp+74h] [rbp+3Bh]

  memset_0(v20, 0, 0x64uLL);
  if ( lpConsoleScreenBufferInfoEx->cbSize == 96 )
  {
    v4 = ConsoleCallServer(hConsoleOutput, v20, 33554439LL, 92LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      v18 = RtlNtStatusToDosError(v4);
      RtlSetLastWin32Error(v18);
    }
    else
    {
      v6 = v24;
      v7 = v31;
      v8 = v26;
      v9 = v32;
      lpConsoleScreenBufferInfoEx->dwSize = v21;
      lpConsoleScreenBufferInfoEx->dwCursorPosition = v22;
      lpConsoleScreenBufferInfoEx->wAttributes = v25;
      v10 = v23;
      lpConsoleScreenBufferInfoEx->srWindow.Left = v23;
      v11 = v10 - 1 + v8;
      lpConsoleScreenBufferInfoEx->srWindow.Top = v6;
      v12 = v27 - 1;
      lpConsoleScreenBufferInfoEx->srWindow.Right = v11;
      *(_OWORD *)lpConsoleScreenBufferInfoEx->ColorTable = v7;
      lpConsoleScreenBufferInfoEx->srWindow.Bottom = v6 + v12;
      v13 = v33;
      lpConsoleScreenBufferInfoEx->dwMaximumWindowSize = v28;
      v14 = v29;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[4] = v9;
      lpConsoleScreenBufferInfoEx->wPopupAttributes = v14;
      v15 = v34;
      v16 = v30;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[8] = v13;
      lpConsoleScreenBufferInfoEx->bFullscreenSupported = v16;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[12] = v15;
    }
    return v5 >= 0;
  }
  else
  {
    v19 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v19);
    return 0;
  }
}
