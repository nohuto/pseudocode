/*
 * XREFs of ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ
 * Callers:
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 */

__int64 __fastcall CStorageLibraryUI::_AddDialogButtons(CStorageLibraryUI *this)
{
  int v2; // ebx
  const unsigned __int16 *v4[3]; // [rsp+20h] [rbp-30h] BYREF
  const unsigned __int16 *v5[3]; // [rsp+38h] [rbp-18h] BYREF

  memset(v5, 0, sizeof(v5));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v5,
         (HINSTANCE)&_ImageBase,
         998LL);
  if ( v2 >= 0 )
  {
    v2 = CMessageDialogHelper::AddButton(*((_QWORD *)this + 14), 998, v5[0], 1);
    if ( v2 >= 0 )
    {
      memset(v4, 0, sizeof(v4));
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)v4,
             (HINSTANCE)&_ImageBase,
             999LL);
      if ( v2 >= 0 )
      {
        v2 = CMessageDialogHelper::AddButton(*((_QWORD *)this + 14), 999, v4[0], 2);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
  return (unsigned int)v2;
}
