/*
 * XREFs of ?GetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800AA8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::GetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // rax
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // r8d
  void *v8; // rbx
  unsigned int String; // edi
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  DWORD v13; // [rsp+70h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 11);
  v12 = 0;
  v13 = 4;
  if ( SHGetValueW(*(HKEY *)(v2 + 40), *(LPCWSTR *)(v2 + 48), *(LPCWSTR *)(v2 + 56), 0LL, &v12, &v13)
    || (v5 = *((_QWORD *)this + 11), v12 < *(_DWORD *)(v5 + 28))
    || v12 > *(_DWORD *)(v5 + 24) )
  {
    v12 = *(_DWORD *)(*((_QWORD *)this + 11) + 32LL);
  }
  memset(pv, 0, 24);
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)pv,
         L"%i");
  v8 = pv[0];
  String = v6;
  if ( v6 >= 0 )
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2, v7);
  if ( v8 )
    CoTaskMemFree(v8);
  return String;
}
