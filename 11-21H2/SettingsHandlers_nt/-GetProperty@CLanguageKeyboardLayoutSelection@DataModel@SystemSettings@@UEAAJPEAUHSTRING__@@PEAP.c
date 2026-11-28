/*
 * XREFs of ?GetProperty@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E80C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EA2DC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::GetProperty(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // edi
  const WCHAR *StringRawBuffer; // rax
  unsigned __int16 **v8; // r8
  unsigned __int16 **v9; // r8
  void *v10; // rbx
  __int64 v11; // r8
  struct IInspectable **v12; // rdx
  unsigned __int16 *v13; // rsi
  unsigned int v14; // r8d
  const WCHAR *v15; // rax
  struct IInspectable **v16; // r8
  unsigned __int128 pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v20[3]; // [rsp+48h] [rbp-18h] BYREF

  WindowsGetStringRawBuffer(a2, 0LL);
  ResourceStringById = -2147467259;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ActionDescription", -1, 0) == 2 )
  {
    v20[0] = 0LL;
    v20[1] = (unsigned __int16 *)-1LL;
    v20[2] = (unsigned __int16 *)-1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_KeyboardLayoutSelection_ActionDescription",
                           v20,
                           v8);
    v10 = 0LL;
    pv = 0uLL;
    v19 = 0LL;
    if ( ResourceStringById < 0
      || (*((_QWORD *)&pv + 1) = -1LL,
          v19 = -1LL,
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)c_rgpszLanguageKeyboardLayoutOptionResourceIds[*(int *)(*((_QWORD *)this + 32) + 48LL)],
                                 (unsigned __int16 **)&pv,
                                 v9),
          v10 = (void *)pv,
          ResourceStringById < 0) )
    {
      v13 = v20[0];
    }
    else
    {
      if ( pv > __PAIR128__(-1LL, 0LL) )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( *(_WORD *)(pv + 2 * v11) );
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(v20, pv);
      v12 = a3;
      v13 = v20[0];
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v20[0], v12, v14);
    }
    if ( v10 )
      CoTaskMemFree(v10);
    if ( v13 )
      CoTaskMemFree(v13);
  }
  else
  {
    v15 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v15, -1, L"ActionDescriptionReading", -1, 0) == 2 )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_KeyboardLayoutSelection_ActionDescriptionReading",
                             (const unsigned __int16 *)a3,
                             v16);
  }
  return (unsigned int)ResourceStringById;
}
