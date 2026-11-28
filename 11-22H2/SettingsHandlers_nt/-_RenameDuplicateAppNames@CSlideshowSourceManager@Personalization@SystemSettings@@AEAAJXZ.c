/*
 * XREFs of ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x180134D34
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180134458 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180090D18 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x180094D08 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18013139C (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180131F0C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(
        SystemSettings::Personalization::CSlideshowSourceManager *this)
{
  int v2; // ebx
  unsigned int v3; // edi
  unsigned int v4; // r14d
  char v5; // r13
  _QWORD *v6; // rsi
  PCWSTR StringRawBuffer; // rax
  HRESULT v8; // eax
  __int64 v9; // rdi
  PCWSTR v10; // rax
  HRESULT v11; // eax
  HSTRING v13; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING v14; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-D0h]
  __int64 v16; // [rsp+40h] [rbp-C8h]
  WCHAR sourceString[264]; // [rsp+48h] [rbp-C0h] BYREF

  v2 = 0;
  memset_0(sourceString, 0, 0x208uLL);
  v3 = 0;
  do
  {
    if ( v3 >= *((_DWORD *)this + 64) )
      break;
    LODWORD(v15) = v3 + 1;
    v4 = v3 + 1;
    v16 = v3;
    v5 = 0;
    do
    {
      v6 = (_QWORD *)((char *)this + 248);
      if ( v4 >= *((_DWORD *)this + 64) )
        break;
      if ( Windows::Internal::operator==((HSTRING *)(*v6 + 24LL * v3), (HSTRING *)(*v6 + 24LL * v4)) )
      {
        v5 = 1;
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*v6 + 24LL * v4 + 16), 0LL);
        v8 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x104uLL, (size_t *)L" (%s)", StringRawBuffer);
        v14 = 0LL;
        v2 = v8;
        if ( v8 >= 0 )
          v2 = Windows::Internal::String::_InitializeHelper(&v14, sourceString);
        v13 = 0LL;
        if ( v2 >= 0 )
        {
          v2 = Windows::Internal::String::Concat((HSTRING *)(*v6 + 24LL * v4), &v14, &v13);
          if ( v2 >= 0 )
            v2 = Windows::Internal::String::Initialize((HSTRING *)(*v6 + 24LL * v4), &v13);
        }
        Windows::Internal::String::~String(&v13);
        Windows::Internal::String::~String(&v14);
      }
      ++v4;
    }
    while ( v2 >= 0 );
    if ( v5 )
    {
      v9 = 3 * v16;
      v10 = WindowsGetStringRawBuffer(*(HSTRING *)(*v6 + 24 * v16 + 16), 0LL);
      v11 = StringCchPrintfW((unsigned __int16 *)sourceString, 0x104uLL, (size_t *)L" (%s)", v10);
      v13 = 0LL;
      v2 = v11;
      if ( v11 >= 0 )
        v2 = Windows::Internal::String::_InitializeHelper(&v13, sourceString);
      v14 = 0LL;
      if ( v2 >= 0 )
      {
        v2 = Windows::Internal::String::Concat((HSTRING *)(*v6 + 8 * v9), &v13, &v14);
        if ( v2 >= 0 )
          v2 = Windows::Internal::String::Initialize((HSTRING *)(*v6 + 8 * v9), &v14);
      }
      Windows::Internal::String::~String(&v14);
      Windows::Internal::String::~String(&v13);
    }
    v3 = v15;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
