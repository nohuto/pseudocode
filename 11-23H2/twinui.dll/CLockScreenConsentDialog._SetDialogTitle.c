/*
 * XREFs of ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogTitle(CLockScreenConsentDialog *this, __int64 a2, __int64 a3)
{
  int v4; // eax
  int v5; // ebx
  unsigned __int16 *v7[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v8; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v9; // [rsp+68h] [rbp+10h] BYREF

  memset(v7, 0, 24);
  if ( *((_DWORD *)this + 10) )
  {
    v5 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *((_DWORD *)this + 11) != 0 ? 10535 : 10532,
            a3,
            (const unsigned __int16 **)&v9,
            &v8) )
    {
      goto LABEL_6;
    }
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v7,
           (__int64)v9,
           v8);
  }
  else
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
           (__int64)v7,
           (HINSTANCE)&_ImageBase,
           10512LL,
           *((_QWORD *)this + 1));
  }
  v5 = v4;
LABEL_6:
  if ( v5 >= 0 )
  {
    v5 = CMessageDialogHelper::SetTitle(*((CMessageDialogHelper **)this + 3), v7[0]);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return (unsigned int)v5;
}
