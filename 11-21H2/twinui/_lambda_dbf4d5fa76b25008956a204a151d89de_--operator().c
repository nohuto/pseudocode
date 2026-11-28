/*
 * XREFs of _lambda_dbf4d5fa76b25008956a204a151d89de_::operator() @ 0x18001FF70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dbf4d5fa76b25008956a204a151d89de___::Run @ 0x18001FCC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dbf4d5fa76b25008956a204a151d89de___--Run.c)
 * Callees:
 *     ?GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x18001FDC4 (-GetStateRegKey@CallerIdentity@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180020E6C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18002140C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x18002144C (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 *     _anonymous_namespace_::GetPackageFamilyNameFromAumid @ 0x180021490 (_anonymous_namespace_--GetPackageFamilyNameFromAumid.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_dbf4d5fa76b25008956a204a151d89de_::operator()(__int64 a1)
{
  int PackageFamilyNameFromAumid; // eax
  void **v3; // r8
  unsigned int v4; // ebx
  CallerIdentity *v5; // rdi
  int StateRegKey; // eax
  unsigned __int32 v7; // eax
  int v8; // eax
  HKEY v9; // rcx
  HKEY v10; // rcx
  int v12; // [rsp+20h] [rbp-48h]
  unsigned int v13; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]
  HKEY phkResult; // [rsp+90h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+30h] BYREF
  CallerIdentity *v17; // [rsp+A0h] [rbp+38h] BYREF
  CallerIdentity *v18; // [rsp+A8h] [rbp+40h] BYREF

  v17 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v17,
    0LL);
  PackageFamilyNameFromAumid = anonymous_namespace_::GetPackageFamilyNameFromAumid(
                                 *(_QWORD *)(*(_QWORD *)a1 + 8LL),
                                 &v17);
  v4 = PackageFamilyNameFromAumid;
  if ( PackageFamilyNameFromAumid < 0
    || (PackageFamilyNameFromAumid = CallerIdentity::GetStateHandle(v17, (const unsigned __int16 *)&v18, v3),
        v4 = PackageFamilyNameFromAumid,
        PackageFamilyNameFromAumid < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x614,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)PackageFamilyNameFromAumid,
      v12);
  }
  else
  {
    v5 = v18;
    hKey = 0LL;
    StateRegKey = CallerIdentity::GetStateRegKey(v18, 0LL, (const unsigned __int16 *)0x2001F, &hKey);
    v4 = StateRegKey;
    if ( StateRegKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x614,
        (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)StateRegKey,
        v12);
    }
    else
    {
      phkResult = 0LL;
      v7 = RegCreateKeyExW(hKey, L"PersistedTitleBarData", 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
      if ( v7 )
      {
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x614,
               (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
               (const char *)v7,
               v13);
      }
      else
      {
        v8 = SHRegSetBOOL(phkResult, *(const unsigned __int16 **)(*(_QWORD *)a1 + 8LL), L"ExtendViewIntoTitleBar", 1);
        v4 = v8;
        if ( v8 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x614,
            (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v8,
            v13);
        else
          v4 = 0;
      }
      v9 = phkResult;
      phkResult = 0LL;
      if ( v9 )
        RegCloseKey(v9);
    }
    v10 = hKey;
    hKey = 0LL;
    if ( v10 )
      RegCloseKey(v10);
    CloseState(v5);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v17);
  return v4;
}
