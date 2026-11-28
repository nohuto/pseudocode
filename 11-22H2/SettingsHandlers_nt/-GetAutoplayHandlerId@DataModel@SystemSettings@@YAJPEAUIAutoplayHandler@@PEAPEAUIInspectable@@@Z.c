/*
 * XREFs of ?GetAutoplayHandlerId@DataModel@SystemSettings@@YAJPEAUIAutoplayHandler@@PEAPEAUIInspectable@@@Z @ 0x180097DD8
 * Callers:
 *     ??$GetAutoplayHandlerList@UIAutoplayContentHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayContentHandler@@PEAPEAUIInspectable@@@Z @ 0x1800972A0 (--$GetAutoplayHandlerList@UIAutoplayContentHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayC.c)
 *     ??$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDeviceHandler@@PEAPEAUIInspectable@@@Z @ 0x180097418 (--$GetAutoplayHandlerList@UIAutoplayDeviceHandler@@@DataModel@SystemSettings@@YAJPEAUIAutoplayDe.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerId(
        SystemSettings::DataModel *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  __int64 (__fastcall *v5)(SystemSettings::DataModel *, unsigned __int16 **); // rbx
  int String; // ebx
  unsigned int v7; // r8d
  unsigned __int16 *v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v5 = *(__int64 (__fastcall **)(SystemSettings::DataModel *, unsigned __int16 **))(*(_QWORD *)this + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  String = v5(this, &v9);
  if ( String >= 0 )
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a2, v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return (unsigned int)String;
}
