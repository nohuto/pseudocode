/*
 * XREFs of ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::GetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // rax
  __int64 v5; // rax
  int String; // ebx
  unsigned __int16 *v8[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+10h] BYREF
  DWORD v10; // [rsp+70h] [rbp+20h] BYREF

  v2 = *((_QWORD *)this + 11);
  v9 = 0;
  v10 = 4;
  if ( SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), *(LPCWSTR *)(v2 + 56), 0LL, &v9, &v10)
    || (v5 = *((_QWORD *)this + 11), v9 < *(_DWORD *)(v5 + 28))
    || v9 > *(_DWORD *)(v5 + 24) )
  {
    v9 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
  }
  memset(v8, 0, 24);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)v8,
             (size_t *)L"%i");
  if ( String >= 0 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v8[0], a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return (unsigned int)String;
}
