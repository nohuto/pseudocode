/*
 * XREFs of ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x180437904
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x180437000 (-_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B4B8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015BFA4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801EE5AC (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x180435E90 (-_AddSecondScreenTile@DevicesUI@@AEAAJXZ.c)
 */

__int64 __fastcall DevicesUI::_ProjectPopulateUI(DirectUI::Element **this)
{
  __int64 v2; // r8
  __int64 v3; // r8
  int v4; // eax
  const unsigned __int16 *v6[3]; // [rsp+30h] [rbp-30h] BYREF
  const unsigned __int16 *v7[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v8; // [rsp+70h] [rbp+10h] BYREF
  unsigned __int16 *v9; // [rsp+78h] [rbp+18h] BYREF

  DirectUI::Element::SetLayoutPos(this[63], -3);
  memset(v7, 0, sizeof(v7));
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x2562u,
         v2,
         (const unsigned __int16 **)&v9,
         &v8)
    && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
              (__int64)v7,
              (char *)v9,
              v8) >= 0 )
  {
    DirectUI::Element::SetContentString(this[64], v7[0]);
  }
  memset(v6, 0, sizeof(v6));
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x2596u,
         v3,
         (const unsigned __int16 **)&v9,
         &v8)
    && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
              (__int64)v6,
              (char *)v9,
              v8) >= 0 )
  {
    DirectUI::Element::SetContentString(this[65], v6[0]);
  }
  v4 = (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Element *))(*(_QWORD *)this[93] + 80LL))(
         this[93],
         this[67]);
  if ( v4 >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[93] + 48LL))(this[93]) )
      DevicesUI::_AddSecondScreenTile((DevicesUI *)this);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, v4);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v6);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v7);
  return 0LL;
}
