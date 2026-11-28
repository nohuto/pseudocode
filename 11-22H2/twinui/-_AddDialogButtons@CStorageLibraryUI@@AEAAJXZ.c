/*
 * XREFs of ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x1803D5C8C
 * Callers:
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803D5EB0 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015DC2C (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180166280 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 */

__int64 __fastcall CStorageLibraryUI::_AddDialogButtons(CStorageLibraryUI *this)
{
  int v2; // ebx
  WCHAR *v4[3]; // [rsp+20h] [rbp-30h] BYREF
  WCHAR *v5[3]; // [rsp+38h] [rbp-18h] BYREF

  memset(v5, 0, sizeof(v5));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         v5,
         (HINSTANCE)&_ImageBase,
         998LL);
  if ( v2 >= 0 )
  {
    v2 = CMessageDialogHelper::AddButton(*((_QWORD *)this + 14), 0x3E6u, (const unsigned __int16 *)v5[0], 1);
    if ( v2 >= 0 )
    {
      memset(v4, 0, sizeof(v4));
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             v4,
             (HINSTANCE)&_ImageBase,
             999LL);
      if ( v2 >= 0 )
        v2 = CMessageDialogHelper::AddButton(*((_QWORD *)this + 14), 0x3E7u, (const unsigned __int16 *)v4[0], 2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
  return (unsigned int)v2;
}
