/*
 * XREFs of ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x180201910
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801FF4D0 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802000C0 (-GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DEB28 (--$As@UIInspectable@@@-$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSet.c)
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801E0DCC (-CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSett.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::DynamicDatabaseProperty::Get(
        struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **this,
        char *a2,
        int a3,
        struct IInspectable **a4)
{
  int Instance; // eax
  unsigned int v9; // edi
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v14; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  if ( *this
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this),
        Instance = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                     a2,
                     a3,
                     this),
        v9 = Instance,
        Instance >= 0) )
  {
    v14 = 0LL;
    v11 = Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase>::As<IInspectable>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this,
            (__int64 *)&v14);
    v12 = v11;
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
      v12 = 0;
      *a4 = v14;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\dynamicdatabaseproperty.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    return v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\dynamicdatabaseproperty.cpp",
      (const char *)(unsigned int)Instance);
    return v9;
  }
}
