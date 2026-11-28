/*
 * XREFs of ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x180128D60
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180128064 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008F5E4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(
        SystemSettings::Personalization::CSlideshowSourceManager *this)
{
  int v2; // esi
  unsigned int v3; // r15d
  unsigned int v4; // r12d
  __int64 v5; // r9
  PCWSTR StringRawBuffer; // rax
  HSTRING v7; // rdi
  int v8; // eax
  HSTRING v9; // rbx
  HSTRING v10; // rcx
  __int64 v11; // r12
  PCWSTR v12; // rax
  HSTRING v13; // rdi
  int v14; // eax
  HSTRING v15; // rbx
  __int64 v16; // r15
  HSTRING v17; // rcx
  char v19; // [rsp+28h] [rbp-E0h]
  HSTRING result; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+38h] [rbp-D0h]
  HSTRING newString; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING v23; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING v24; // [rsp+50h] [rbp-B8h] BYREF
  HSTRING v25; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t Buffer[264]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = 0;
  memset_0(Buffer, 0, 0x208uLL);
  v3 = 0;
  do
  {
    if ( v3 >= *((_DWORD *)this + 64) )
      break;
    v19 = 0;
    LODWORD(v21) = v3 + 1;
    v4 = v3 + 1;
    do
    {
      if ( v4 >= *((_DWORD *)this + 64) )
        break;
      v5 = *((_QWORD *)this + 31);
      LODWORD(result) = 0;
      WindowsCompareStringOrdinal(*(HSTRING *)(v5 + 24LL * v3), *(HSTRING *)(v5 + 24LL * v4), (INT32 *)&result);
      if ( !(_DWORD)result )
      {
        v19 = 1;
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 31) + 24LL * v4 + 16), 0LL);
        v7 = 0LL;
        v2 = StringCchPrintfW(Buffer, 260LL, L" (%s)", StringRawBuffer);
        result = 0LL;
        if ( v2 < 0
          || (v8 = Windows::Internal::String::_InitializeHelper(&result, (const WCHAR *)Buffer),
              v7 = result,
              v9 = 0LL,
              v2 = v8,
              v8 < 0) )
        {
          v9 = 0LL;
        }
        else
        {
          v2 = WindowsConcatString(*(HSTRING *)(*((_QWORD *)this + 31) + 24LL * v4), result, &newString);
          if ( v2 >= 0 )
          {
            v9 = newString;
            WindowsDeleteString(0LL);
            result = (HSTRING)*((_QWORD *)this + 31);
            v2 = WindowsDuplicateString(v9, &v23);
            if ( v2 >= 0 )
            {
              v10 = (HSTRING)*((_QWORD *)result + 3 * v4);
              *((_QWORD *)result + 3 * v4) = v23;
              WindowsDeleteString(v10);
            }
          }
        }
        if ( v9 )
          WindowsDeleteString(v9);
        if ( v7 )
          WindowsDeleteString(v7);
      }
      ++v4;
    }
    while ( v2 >= 0 );
    if ( v19 )
    {
      v11 = 3LL * v3;
      v12 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 31) + 24LL * v3 + 16), 0LL);
      v13 = 0LL;
      v2 = StringCchPrintfW(Buffer, 260LL, L" (%s)", v12);
      result = 0LL;
      if ( v2 < 0
        || (v14 = Windows::Internal::String::_InitializeHelper(&result, (const WCHAR *)Buffer),
            v13 = result,
            v15 = 0LL,
            v2 = v14,
            v14 < 0) )
      {
        v15 = 0LL;
      }
      else
      {
        v2 = WindowsConcatString(*(HSTRING *)(*((_QWORD *)this + 31) + 24LL * v3), result, &v24);
        if ( v2 >= 0 )
        {
          v15 = v24;
          WindowsDeleteString(0LL);
          v16 = *((_QWORD *)this + 31);
          v2 = WindowsDuplicateString(v15, &v25);
          if ( v2 >= 0 )
          {
            v17 = *(HSTRING *)(v16 + 8 * v11);
            *(_QWORD *)(v16 + 8 * v11) = v25;
            WindowsDeleteString(v17);
          }
        }
      }
      if ( v15 )
        WindowsDeleteString(v15);
      if ( v13 )
        WindowsDeleteString(v13);
    }
    v3 = v21;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
