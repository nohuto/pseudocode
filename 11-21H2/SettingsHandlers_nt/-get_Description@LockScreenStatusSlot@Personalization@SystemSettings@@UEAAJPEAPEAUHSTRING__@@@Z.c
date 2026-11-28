/*
 * XREFs of ?get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180117380
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008D658 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusSlot::get_Description(
        SystemSettings::Personalization::LockScreenStatusSlot *this,
        HSTRING *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rax
  wchar_t *v6; // rcx
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  void *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  WCHAR *v13; // rdi
  __int64 v14; // rax
  HRESULT String; // eax
  unsigned __int32 v16; // esi
  PCNZWCH sourceString[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  pv = 0LL;
  v5 = *((_QWORD *)this + 31);
  v6 = L"SystemSettings_Personalize_LockScreenAppsBadgeAccDesc";
  if ( !*(_BYTE *)(v5 + 249) )
    v6 = L"SystemSettings_Personalize_LockScreenAppsTileAccDesc";
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)v6,
                         (unsigned __int16 **)&pv,
                         a3);
  v8 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    memset(sourceString, 0, 24);
    v10 = pv;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (__int64)sourceString,
            pv,
            (unsigned int)(*((_DWORD *)this + 58) + 1));
    v12 = v11;
    if ( v11 >= 0 )
    {
      v13 = (WCHAR *)sourceString[0];
      v14 = -1LL;
      do
        ++v14;
      while ( sourceString[0][v14] );
      String = WindowsCreateString(sourceString[0], v14, a2);
      v16 = String;
      if ( String >= 0 )
      {
        if ( v13 )
          CoTaskMemFree(v13);
        if ( v10 )
          CoTaskMemFree(v10);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x146,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)String);
        if ( v13 )
          CoTaskMemFree(v13);
        if ( v10 )
          CoTaskMemFree(v10);
        return v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v11);
      if ( sourceString[0] )
        CoTaskMemFree((LPVOID)sourceString[0]);
      if ( v10 )
        CoTaskMemFree(v10);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( pv )
      CoTaskMemFree(pv);
    return v8;
  }
}
