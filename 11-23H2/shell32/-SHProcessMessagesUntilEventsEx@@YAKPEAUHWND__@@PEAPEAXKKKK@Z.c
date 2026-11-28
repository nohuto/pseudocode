/*
 * XREFs of ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800D1A68
 * Callers:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800D1A10 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x180100150 (-_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18031BB94 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x18038CE74 (-_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180448958 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x18054F798 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x18058B7A0 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 *     ?Show@CSimpleDialog@@QEAAJPEAI@Z @ 0x1806BABAC (-Show@CSimpleDialog@@QEAAJPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall SHProcessMessagesUntilEventsEx(
        HWND a1,
        void **a2,
        ULONG a3,
        DWORD a4,
        DWORD dwWakeMask,
        DWORD dwFlags)
{
  _BOOL8 v9; // r12
  DWORD TickCount; // r13d
  DWORD v11; // ebx
  __int64 result; // rax
  DWORD v13; // ecx
  BOOL v14; // eax
  DWORD v15; // eax
  HRESULT v16; // eax
  DWORD v17; // eax
  int v18; // edx
  int v19; // ecx
  int v20; // edx
  HCURSOR CursorW; // rax
  DWORD v22; // eax
  DWORD v23; // eax
  DWORD dwindex; // [rsp+30h] [rbp-50h] BYREF
  APTTYPE pAptType; // [rsp+34h] [rbp-4Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+38h] [rbp-48h] BYREF
  tagMSG Msg; // [rsp+40h] [rbp-40h] BYREF

  v9 = CoGetApartmentType(&pAptType, &pAptQualifier) >= 0
    && pAptQualifier == APTTYPEQUALIFIER_APPLICATION_STA
    && pAptType == APTTYPE_STA;
  TickCount = GetTickCount();
  v11 = a4;
  result = 0xFFFFFFFFLL;
  if ( a2 || a4 != -1 )
  {
    while ( 1 )
    {
      if ( v9 )
      {
        v16 = CoWaitForMultipleHandles(dwFlags & 4 | 0x18, v11, a3, a2, &dwindex);
        if ( v16 == -2147417835 )
        {
          v13 = 258;
        }
        else
        {
          if ( v16 >= 0 )
          {
            v13 = dwindex;
            goto LABEL_7;
          }
          v13 = -1;
        }
        dwindex = v13;
      }
      else
      {
        v13 = MsgWaitForMultipleObjectsEx(a3, a2, v11, dwWakeMask, dwFlags);
        dwindex = v13;
      }
LABEL_7:
      v11 = 0;
      if ( a4 == -1 )
      {
        v11 = -1;
      }
      else
      {
        v17 = GetTickCount() - TickCount;
        if ( v17 <= a4 )
        {
          v13 = dwindex;
          v11 = a4 - v17;
        }
        else
        {
          v13 = 258;
          dwindex = 258;
        }
      }
      if ( v13 != a3 )
        goto LABEL_10;
      while ( 1 )
      {
        if ( dwWakeMask == 7423 )
        {
          v14 = PeekMessageW(&Msg, 0LL, 0, 0, 1u);
        }
        else
        {
          v18 = ((dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0) | 0x980000;
          if ( (dwWakeMask & 0x108) == 0 )
            v18 = (dwWakeMask & 0x1C07) != 0 ? 0x1C070000 : 0;
          v19 = v18 | 0x200000;
          if ( (dwWakeMask & 0x20) == 0 )
            v19 = v18;
          v20 = v19 | 0x400000;
          if ( (dwWakeMask & 0x40) == 0 )
            v20 = v19;
          if ( !v20 )
          {
LABEL_26:
            v13 = dwindex;
            goto LABEL_27;
          }
          v14 = PeekMessageW(&Msg, 0LL, 0, 0, v20 | 1);
        }
        if ( !v14 )
          goto LABEL_26;
        if ( Msg.message == 18 )
          break;
        TranslateMessage(&Msg);
        if ( Msg.message != 32 || LOWORD(Msg.lParam) == 0xFFFE )
        {
          DispatchMessageW(&Msg);
        }
        else
        {
          CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
          SetCursor(CursorW);
        }
        if ( a3 )
        {
          v15 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
          v13 = v15;
          if ( v15 != 258 )
          {
            dwindex = v15;
            goto LABEL_27;
          }
        }
        v11 = 0;
        if ( a4 == -1 )
        {
          v11 = -1;
        }
        else
        {
          v22 = GetTickCount() - TickCount;
          if ( v22 > a4 )
            goto LABEL_54;
          v11 = a4 - v22;
        }
      }
      PostQuitMessage(Msg.wParam);
LABEL_54:
      v13 = 258;
      dwindex = 258;
LABEL_27:
      if ( v13 != a3 )
      {
LABEL_10:
        if ( v13 != 192 )
        {
          if ( v13 == 258 && a3 )
          {
            v23 = WaitForMultipleObjectsEx(a3, a2, 0, 0, 0);
            v13 = dwindex;
            if ( v23 != 258 )
              return v23;
          }
          return v13;
        }
      }
    }
  }
  return result;
}
