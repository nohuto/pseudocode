/*
 * XREFs of GetConsoleScreenBufferInfoEx @ 0x180042F00
 * Callers:
 *     GetConsoleScreenBufferInfo @ 0x180042EA0 (GetConsoleScreenBufferInfo.c)
 * Callees:
 *     ConsoleCallServer @ 0x180042FF8 (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleScreenBufferInfoEx(
        HANDLE hConsoleOutput,
        PCONSOLE_SCREEN_BUFFER_INFOEX lpConsoleScreenBufferInfoEx)
{
  NTSTATUS v3; // eax
  BOOL v4; // edi
  SHORT v5; // dx
  __int128 v6; // xmm0
  __int16 v7; // cx
  __int128 v8; // xmm1
  __int16 v9; // cx
  __int16 v10; // ax
  __int128 v11; // xmm0
  WORD v12; // ax
  __int128 v13; // xmm1
  int v14; // eax
  ULONG v16; // eax
  ULONG v17; // eax
  _BYTE v18[8]; // [rsp+20h] [rbp-19h] BYREF
  COORD v19; // [rsp+28h] [rbp-11h]
  COORD v20; // [rsp+2Ch] [rbp-Dh]
  SHORT v21; // [rsp+30h] [rbp-9h]
  SHORT v22; // [rsp+32h] [rbp-7h]
  WORD v23; // [rsp+34h] [rbp-5h]
  __int16 v24; // [rsp+36h] [rbp-3h]
  __int16 v25; // [rsp+38h] [rbp-1h]
  COORD v26; // [rsp+3Ah] [rbp+1h]
  WORD v27; // [rsp+3Eh] [rbp+5h]
  unsigned __int8 v28; // [rsp+40h] [rbp+7h]
  __int128 v29; // [rsp+44h] [rbp+Bh]
  __int128 v30; // [rsp+54h] [rbp+1Bh]
  __int128 v31; // [rsp+64h] [rbp+2Bh]
  __int128 v32; // [rsp+74h] [rbp+3Bh]

  if ( lpConsoleScreenBufferInfoEx->cbSize == 96 )
  {
    v3 = ConsoleCallServer(hConsoleOutput, v18, 33554439LL, 92LL);
    v4 = 0;
    if ( v3 < 0 )
    {
      v16 = RtlNtStatusToDosError(v3);
      RtlSetLastWin32Error(v16);
    }
    else
    {
      v4 = 1;
      v5 = v22;
      v6 = v29;
      v7 = v24;
      v8 = v30;
      lpConsoleScreenBufferInfoEx->dwSize = v19;
      lpConsoleScreenBufferInfoEx->dwCursorPosition = v20;
      lpConsoleScreenBufferInfoEx->wAttributes = v23;
      v9 = v21 + v7;
      lpConsoleScreenBufferInfoEx->srWindow.Left = v21;
      v10 = v5 + v25;
      lpConsoleScreenBufferInfoEx->srWindow.Top = v5;
      lpConsoleScreenBufferInfoEx->srWindow.Right = v9 - 1;
      *(_OWORD *)lpConsoleScreenBufferInfoEx->ColorTable = v6;
      lpConsoleScreenBufferInfoEx->srWindow.Bottom = v10 - 1;
      v11 = v31;
      lpConsoleScreenBufferInfoEx->dwMaximumWindowSize = v26;
      v12 = v27;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[4] = v8;
      lpConsoleScreenBufferInfoEx->wPopupAttributes = v12;
      v13 = v32;
      v14 = v28;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[8] = v11;
      lpConsoleScreenBufferInfoEx->bFullscreenSupported = v14;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[12] = v13;
    }
    return v4;
  }
  else
  {
    v17 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v17);
    return 0;
  }
}
