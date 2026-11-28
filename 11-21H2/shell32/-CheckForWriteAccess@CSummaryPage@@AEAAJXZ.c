/*
 * XREFs of ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ @ 0x1803A41A0
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803A5F5C (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?s_ListViewSubclassProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803A6FC0 (-s_ListViewSubclassProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18002F6D8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
          (void *)0x32D,
          (int)"shell\\shell32\\docprop.cpp",
          (const char *)(unsigned int)ItemAt);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
        return v4;
      }
      v9 = 0LL;
      v6 = v8;
      v7 = *(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v8 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v9);
      LOBYTE(v2) = v7(v6, 2147483650LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v9) >= 0;
      *((_DWORD *)this + 24) = v2;
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v9);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    }
  }
  return 0LL;
}
