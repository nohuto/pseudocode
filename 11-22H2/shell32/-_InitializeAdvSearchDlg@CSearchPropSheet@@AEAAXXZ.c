/*
 * XREFs of ?_InitializeAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x18061C37C
 * Callers:
 *     ?DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z @ 0x18061C21C (-DialogProc@CSearchPropSheet@@QEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_RestoreDefaults@CSearchPropSheet@@AEAAXXZ @ 0x18061C4F0 (-_RestoreDefaults@CSearchPropSheet@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x18028BFF0 (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?SetSearchOptionValue@@YAJKH@Z @ 0x18068A6F0 (-SetSearchOptionValue@@YAJKH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSearchPropSheet::_InitializeAdvSearchDlg(CSearchPropSheet *this)
{
  UINT v2; // ebx
  BOOL v3; // r15d
  int v4; // edx
  unsigned int v5; // ecx
  unsigned int v6; // edi
  _DWORD *v7; // r14
  HWND DlgItem; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v3 = 1;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(
         &GUID_9e175b8d_f52a_11d8_b9a5_505054503030,
         0LL,
         1u,
         &GUID_c7310722_ac80_11d1_8df3_00c04fb6ef4f,
         &ppv) < 0 )
  {
    v3 = 0;
    SetSearchOptionValue(v5, v4);
  }
  v6 = 0;
  v7 = (_DWORD *)((char *)this + 8);
  do
    *v7++ = GetSearchOptionValue(v6++);
  while ( v6 < 6 );
  if ( *(_QWORD *)this )
  {
    DlgItem = GetDlgItem(*(HWND *)this, 30978);
    EnableWindow(DlgItem, v3);
    LOBYTE(v2) = *((_DWORD *)this + 2) == 0;
    CheckDlgButton(*(HWND *)this, 30978, v2);
    CheckDlgButton(*(HWND *)this, 30982, *((_DWORD *)this + 4));
    CheckDlgButton(*(HWND *)this, 30983, *((_DWORD *)this + 5));
    CheckDlgButton(*(HWND *)this, 30984, *((_DWORD *)this + 6));
    CheckDlgButton(*(HWND *)this, 30985, *((_DWORD *)this + 7));
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
}
