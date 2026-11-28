/*
 * XREFs of ?EnsureInitialized@TaskbarGlommingLevel@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801BAA40
 * Callers:
 *     ?GetPossibleValues@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BB2E0 (-GetPossibleValues@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BB9E0 (-GetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BC740 (-SetValue@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::EnsureInitialized(
        SystemSettings::Taskbar::TaskbarGlommingLevel *this)
{
  __int64 i; // rsi
  char *v3; // rbx
  SystemSettings::DataModel *v4; // rcx
  unsigned __int16 **v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 312) )
  {
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      v3 = (char *)this + 24 * i + 240;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v3);
      *((_QWORD *)v3 + 1) = -1LL;
      v4 = (SystemSettings::DataModel *)(&SystemSettings::Taskbar::c_taskbarGlommingLevels)[i];
      *((_QWORD *)v3 + 2) = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v4, (const unsigned __int16 *)v3, v5);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
          (const char *)(unsigned int)ResourceStringById);
        return v7;
      }
    }
    *((_BYTE *)this + 312) = 1;
  }
  return 0LL;
}
