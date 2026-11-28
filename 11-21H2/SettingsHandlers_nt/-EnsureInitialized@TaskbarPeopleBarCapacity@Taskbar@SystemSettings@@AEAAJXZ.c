/*
 * XREFs of ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ @ 0x18018DF18
 * Callers:
 *     ?GetPossibleValues@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018EA40 (-GetPossibleValues@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018F220 (-GetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180190010 (-SetValue@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ConvertUINTToString@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJIPEAPEAUHSTRING__@@@Z @ 0x18018CA6C (-ConvertUINTToString@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJIPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::EnsureInitialized(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // esi
  char *v5; // rdi
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  SystemSettings::Taskbar::TaskbarPeopleBarCapacity *v9; // rcx
  int v10; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 504) )
    return 0LL;
  v4 = 0;
  v5 = (char *)this + 240;
  do
  {
    if ( v4 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v10 = SystemSettings::Taskbar::TaskbarPeopleBarCapacity::ConvertUINTToString(v9, v4, &string);
      v7 = v10;
      if ( v10 < 0 )
      {
        v12 = 586LL;
      }
      else
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (_QWORD *)this + 3 * v4 + 30,
                (__int64)StringRawBuffer,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v10;
        if ( v10 >= 0 )
        {
          WindowsDeleteString(string);
          goto LABEL_12;
        }
        v12 = 587LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)v10);
      WindowsDeleteString(string);
      return v7;
    }
    if ( *(_QWORD *)v5 )
    {
      CoTaskMemFree(*(LPVOID *)v5);
      *(_QWORD *)v5 = 0LL;
    }
    *((_QWORD *)v5 + 1) = -1LL;
    *((_QWORD *)v5 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Taskbar_PeopleBarCapacity_0",
                           (unsigned __int16 **)v5,
                           a3);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x245,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return v7;
    }
LABEL_12:
    ++v4;
    v5 += 24;
  }
  while ( v4 <= 0xA );
  *((_BYTE *)this + 504) = 1;
  return 0LL;
}
