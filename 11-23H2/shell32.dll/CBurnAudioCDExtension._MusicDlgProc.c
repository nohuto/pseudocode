/*
 * XREFs of ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_MusicDlgProc@CBurnAudioCDExtension@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z
 *     ?_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

WPARAM __fastcall CBurnAudioCDExtension::_MusicDlgProc(IUnknown **this, HWND hWnd, int a3, __int64 a4, __int64 a5)
{
  WPARAM v5; // rbx
  WPARAM v8; // rdi
  int v9; // eax
  HWND DlgItem; // rax
  HWND v11; // rax
  IUnknown *v12; // rcx
  LPARAM v13; // rbx
  HWND v14; // rax
  IUnknown *v15; // rcx
  LPARAM v16; // rbx
  HWND Parent; // rax
  struct IDataObject *v19; // [rsp+30h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  v8 = 0LL;
  if ( a3 == 78 )
  {
    v9 = *(_DWORD *)(a5 + 16);
    switch ( v9 )
    {
      case -207:
        v8 = 1LL;
        if ( IsDlgButtonChecked(hWnd, 14675) == 1 && (int)_CreateDataObject(&v19) >= 0 )
        {
          if ( (int)CBurnAudioCDExtension::Drop((CBurnAudioCDExtension *)(this + 3), v19, 0LL, 0LL) >= 0 )
          {
            CBurnAudioCDExtension::_SetCompletionState(this);
          }
          ((void (__fastcall *)(struct IDataObject *))v19->lpVtbl->Release)(v19);
        }
        v15 = this[1];
        if ( v15
          && ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IDataObject **))v15->lpVtbl->QueryInterface)(
               v15,
               &GUID_88960f5b_422f_4e7b_8013_73415381c3c3,
               &v19) >= 0 )
        {
          if ( ((int (__fastcall *)(struct IDataObject *, LPARAM *))v19->lpVtbl->GetDataHere)(v19, &lParam) >= 0 )
          {
            v16 = lParam;
            Parent = GetParent(hWnd);
            SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v16);
            SetWindowLongPtrW(hWnd, 0, -1LL);
          }
          ((void (__fastcall *)(struct IDataObject *))v19->lpVtbl->Release)(v19);
        }
        break;
      case -206:
        v12 = this[1];
        if ( v12
          && ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IDataObject **))v12->lpVtbl->QueryInterface)(
               v12,
               &GUID_88960f5b_422f_4e7b_8013_73415381c3c3,
               &v19) >= 0 )
        {
          if ( ((int (__fastcall *)(struct IDataObject *, LPARAM *))v19->lpVtbl->GetData)(v19, &lParam) >= 0 )
          {
            v13 = lParam;
            v14 = GetParent(hWnd);
            SendMessageW(v14, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v13);
            SetWindowLongPtrW(hWnd, 0, -1LL);
          }
          ((void (__fastcall *)(struct IDataObject *))v19->lpVtbl->Release)(v19);
        }
        return 1LL;
      case -201:
        v8 = 0LL;
        *((_DWORD *)this + 20) = IsDlgButtonChecked(hWnd, 14675) == 1;
        return v8;
      case -200:
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 3LL);
        LOBYTE(v8) = *((_DWORD *)this + 20) != 0;
        DlgItem = GetDlgItem(hWnd, 14675);
        SendMessageW(DlgItem, 0xF1u, v8, 0LL);
        LOBYTE(v5) = *((_DWORD *)this + 20) == 0;
        v11 = GetDlgItem(hWnd, 14676);
        SendMessageW(v11, 0xF1u, v5, 0LL);
        return 1LL;
    }
  }
  return v8;
}
