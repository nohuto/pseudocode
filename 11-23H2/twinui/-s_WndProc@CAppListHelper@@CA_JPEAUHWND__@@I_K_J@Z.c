/*
 * XREFs of ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802BD850
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A0C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802BBC30 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802BC580 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 */

LRESULT __fastcall CAppListHelper::s_WndProc(HWND hWnd, UINT a2, unsigned __int16 *a3, ITEMIDLIST *a4)
{
  __int64 v8; // rdi
  CSimpleAppList *v9; // rcx
  __int64 v10; // r8
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  v8 = 0LL;
  v9 = *(CSimpleAppList **)(GetWindowLongPtrW(hWnd, 0) + 8);
  if ( v9 )
  {
    if ( !CSimpleAppList::WndProc(v9, a2, a3, a4) )
      return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
    return v8;
  }
  if ( a2 == 1034 || a2 == 1035 )
  {
    ILFree(a4);
    goto LABEL_14;
  }
  if ( a2 == 1036 || a2 == 1037 )
  {
LABEL_14:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &LockscreenApplications_LoadPopup_Stop,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v12);
    return v8;
  }
  if ( a2 != 1038 )
    return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
  if ( a4 )
    CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4);
  CoTaskMemFree(a3);
  return v8;
}
