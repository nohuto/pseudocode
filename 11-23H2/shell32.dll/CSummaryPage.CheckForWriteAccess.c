/*
 * XREFs of ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?s_ListViewSubclassProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSummaryPage::CheckForWriteAccess(CSummaryPage *this)
{
  int v2; // ebp
  int ItemAt; // eax
  unsigned int v4; // ebx
  void *v6; // rbx
  int (__fastcall *v7)(void *, __int64, GUID *, __int64 *); // rdi
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  if ( !*((_BYTE *)this + 104) )
  {
    *((_BYTE *)this + 104) = 1;
    if ( *((_DWORD *)this + 11) == 1 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
      ItemAt = IShellItemArray_GetItemAt(
                 *((struct IShellItemArray **)this + 8),
                 0LL,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v8);
      v4 = ItemAt;
      if ( ItemAt < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          814LL,
          (__int64)"shell\\shell32\\docprop.cpp",
          (const char *)(unsigned int)ItemAt);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
        return v4;
      }
      v9 = 0LL;
      v6 = v8;
      v7 = *(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v8 + 64LL);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v9);
      LOBYTE(v2) = v7(v6, 2147483650LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v9) >= 0;
      *((_DWORD *)this + 24) = v2;
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v9);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    }
  }
  return 0LL;
}
