/*
 * XREFs of ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802CA334
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802C9F24 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015C514 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18016FE54 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180227B10 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogTitle(CLockScreenConsentDialog *this, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // r8d
  int v6; // ebx
  __int64 v7; // r9
  unsigned __int16 *v9[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v10; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v11; // [rsp+68h] [rbp+10h] BYREF

  memset(v9, 0, 24);
  if ( *((_DWORD *)this + 10) )
  {
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            *((_DWORD *)this + 11) != 0 ? 10535 : 10532,
            a3,
            (const unsigned __int16 **)&v11,
            &v10) )
      goto LABEL_6;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v9,
           (__int64)v11,
           v10,
           v7);
  }
  else
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
           v9,
           (HINSTANCE)&_ImageBase,
           10512LL,
           *((_QWORD *)this + 1));
  }
  v6 = v4;
LABEL_6:
  if ( v6 >= 0 )
    v6 = CMessageDialogHelper::SetTitle(*((CMessageDialogHelper **)this + 3), (const WCHAR *)v9[0], v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  return (unsigned int)v6;
}
