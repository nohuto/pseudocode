/*
 * XREFs of ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801BAB68
 * Callers:
 *     ?GetPossibleValues@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BB5C0 (-GetPossibleValues@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BBBF0 (-GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BC9E0 (-SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005593C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A79C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ConvertUINTToString@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJIPEAPEAUHSTRING__@@@Z @ 0x1801B9D9C (-ConvertUINTToString@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJIPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::EnsureInitialized(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this)
{
  unsigned int i; // edi
  unsigned __int16 **v3; // r8
  int ResourceStringById; // eax
  unsigned int v5; // ebx
  SystemSettings::Taskbar::TaskbarPeopleBarCapacity *v7; // rcx
  int v8; // eax
  char *StringRawBuffer; // rax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 504) )
  {
    for ( i = 0; i <= 0xA; ++i )
    {
      if ( i )
      {
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v8 = SystemSettings::Taskbar::TaskbarPeopleBarCapacity::ConvertUINTToString(v7, i, &string);
        v5 = v8;
        if ( v8 < 0 )
        {
          v10 = 531LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
            (const char *)(unsigned int)v8);
          WindowsDeleteString(string);
          return v5;
        }
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)this + 24 * i + 240,
               StringRawBuffer,
               0xFFFFFFFFFFFFFFFFuLL);
        v5 = v8;
        if ( v8 < 0 )
        {
          v10 = 532LL;
          goto LABEL_14;
        }
        WindowsDeleteString(string);
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 240);
        *((_QWORD *)this + 31) = -1LL;
        *((_QWORD *)this + 32) = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Taskbar_PeopleBarCapacity_0",
                               (const unsigned __int16 *)this + 120,
                               v3);
        v5 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x20E,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
            (const char *)(unsigned int)ResourceStringById);
          return v5;
        }
      }
    }
    *((_BYTE *)this + 504) = 1;
  }
  return 0LL;
}
