/*
 * XREFs of ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z @ 0x180370374
 * Callers:
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x1803683C4 (-_AddAccountsButton@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015BFA4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803667E4 (-Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKP.c)
 */

__int64 __fastcall CSettingsWidgetFactory::CreateSettingsButtonElement(
        int a1,
        const unsigned __int16 *a2,
        struct DirectUI::Element **a3)
{
  const unsigned __int16 *v3; // rdi
  int v5; // ebx
  __int64 v6; // r9
  int v7; // eax
  struct DirectUI::Element *v9; // [rsp+20h] [rbp-48h]
  unsigned int *v10; // [rsp+28h] [rbp-40h]
  _QWORD v11[4]; // [rsp+40h] [rbp-28h] BYREF
  int v12; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v13; // [rsp+78h] [rbp+10h] BYREF

  v13 = a2;
  v12 = a1;
  v3 = 0LL;
  memset(v11, 0, 24);
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x15FBu,
         (__int64)a3,
         &v13,
         (unsigned __int16 *)&v12) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v11,
           (__int64)v13,
           (unsigned __int16)v12,
           v6);
    v3 = (const unsigned __int16 *)v11[0];
    v5 = v7;
  }
  if ( v5 >= 0 )
    v5 = SettingsButton::Create(v3, L"eSpecialApplicationButtonAccounts", 0LL, 0LL, v9, v10, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  return (unsigned int)v5;
}
