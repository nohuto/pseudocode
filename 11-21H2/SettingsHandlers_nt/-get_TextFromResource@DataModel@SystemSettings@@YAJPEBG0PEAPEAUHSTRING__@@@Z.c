/*
 * XREFs of ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x18016F1B4
 * Callers:
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180107840 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180089BE8 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x18020F6C0 (-GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::get_TextFromResource(
        SystemSettings::DataModel *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        HSTRING *a4)
{
  const WCHAR *v6; // rsi
  int TextWithBrandName; // ebx
  unsigned __int16 *v8; // rdi
  unsigned __int64 v9; // r8
  HSTRING v10; // rax
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]
  HSTRING string; // [rsp+98h] [rbp+38h] BYREF
  const WCHAR *v19; // [rsp+A8h] [rbp+48h] BYREF

  string = (HSTRING)a2;
  pv = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = &pszDefault;
  if ( CompareStringOrdinal((LPCWCH)this, -1, &pszDefault, -1, 1) == 2 )
  {
    TextWithBrandName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          &pv,
                          (__int64)&pszDefault,
                          0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v13 = -1LL;
    v14 = -1LL;
    TextWithBrandName = SystemSettings::DataModel::FormatResourceMessageArgAlloc(this, (unsigned __int16 **)&pv, 0LL);
    if ( TextWithBrandName < 0 )
      goto LABEL_18;
    v15 = 0LL;
    v16 = -1LL;
    v17 = -1LL;
    TextWithBrandName = CCloudRampBrandServices::GetTextWithBrandName((const unsigned __int16 *)pv, &v15);
    v8 = v15;
    if ( TextWithBrandName >= 0 )
    {
      v9 = v16;
      if ( v16 == -1 )
      {
        if ( v15 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v15[v9] );
        }
        else
        {
          v9 = 0LL;
        }
      }
      TextWithBrandName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            &pv,
                            (__int64)v15,
                            v9);
    }
    if ( v8 )
      CoTaskMemFree(v8);
  }
  if ( TextWithBrandName >= 0 )
  {
    if ( pv )
      v6 = (const WCHAR *)pv;
    v19 = v6;
    string = 0LL;
    TextWithBrandName = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, &v19);
    v10 = string;
    string = 0LL;
    *(_QWORD *)a3 = v10;
    WindowsDeleteString(0LL);
  }
LABEL_18:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)TextWithBrandName;
}
