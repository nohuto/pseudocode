/*
 * XREFs of ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802B02E4
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802AFEEC (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18012E234 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18013E7B0 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18020BD88 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogTitle(CLockScreenConsentDialog *this, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // r8d
  int v6; // ebx
  unsigned __int16 *v8[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v9; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v10; // [rsp+68h] [rbp+10h] BYREF

  memset(v8, 0, 24);
  if ( *((_DWORD *)this + 10) )
  {
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *((_DWORD *)this + 11) != 0 ? 10535 : 10532,
            a3,
            (const unsigned __int16 **)&v10,
            &v9) )
      goto LABEL_6;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v8,
           v10,
           v9);
  }
  else
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
           v8,
           (HINSTANCE)&_ImageBase,
           10512LL,
           *((_QWORD *)this + 1));
  }
  v6 = v4;
LABEL_6:
  if ( v6 >= 0 )
    v6 = CMessageDialogHelper::SetTitle(*((CMessageDialogHelper **)this + 3), (const WCHAR *)v8[0], v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return (unsigned int)v6;
}
