/*
 * XREFs of ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18021F2C4
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x18021EF50 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180058BF0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015BFA4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
HFONT __fastcall EdgeUiHint::s_LoadGlyphFont(enum DEVICE_SCALE_FACTOR a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  HFONT v4; // rbx
  unsigned __int16 v6; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int16 *v7; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 *v8[4]; // [rsp+40h] [rbp-39h] BYREF
  LOGFONTW lf; // [rsp+60h] [rbp-19h] BYREF

  memset_0(&lf, 0, sizeof(lf));
  memset(v8, 0, 24);
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x3391u,
         v2,
         (const unsigned __int16 **)&v7,
         &v6)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v8,
              (__int64)v7,
              v6,
              v3) >= 0 )
  {
    StringCchCopyW((char *)lf.lfFaceName, 32LL, (char *)v8[0]);
  }
  lf.lfHeight = -16 * a1 / 100;
  lf.lfWeight = 350;
  v4 = CreateFontIndirectW(&lf);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return v4;
}
