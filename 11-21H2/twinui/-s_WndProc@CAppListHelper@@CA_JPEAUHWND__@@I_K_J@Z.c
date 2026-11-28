/*
 * XREFs of ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802A3B80
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802A1F90 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802A28E0 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 */

LRESULT __fastcall CAppListHelper::s_WndProc(HWND hWnd, UINT a2, void *a3, ITEMIDLIST *a4)
{
  __int64 v8; // rsi
  CSimpleAppList *v9; // rcx
  __int64 v10; // r8
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  v8 = 0LL;
  v9 = *(CSimpleAppList **)(GetWindowLongPtrW(hWnd, 0) + 8);
  if ( !v9 )
  {
    if ( a2 < 0x40A )
      return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
    if ( a2 <= 0x40B )
    {
      ILFree(a4);
    }
    else if ( a2 > 0x40D )
    {
      if ( a2 != 1038 )
        return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
      if ( a4 )
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4);
      CoTaskMemFree(a3);
      return v8;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &LockscreenApplications_LoadPopup_Stop,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v12);
    return v8;
  }
  if ( !CSimpleAppList::WndProc(v9, a2, (unsigned __int16 *)a3, a4) )
    return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
  return v8;
}
