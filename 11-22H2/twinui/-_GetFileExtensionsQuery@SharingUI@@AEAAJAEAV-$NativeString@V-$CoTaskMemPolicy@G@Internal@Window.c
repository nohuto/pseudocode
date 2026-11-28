/*
 * XREFs of ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180396124
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x180394898 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801B86F0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall SharingUI::_GetFileExtensionsQuery(__int64 a1, unsigned __int16 **a2)
{
  LPCWCH *v2; // rbx
  LPCWCH *v4; // rdi
  LPCWCH v5; // rsi
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(LPCWCH **)(a1 + 472);
  v4 = &v2[*(_QWORD *)(a1 + 480)];
  while ( v2 != v4 )
  {
    v5 = *v2;
    if ( CompareStringOrdinal(*v2, -1, L"*", -1, 0) != 2 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             a2,
             L"%s%s,",
             L"shareTargetFileType-",
             v5);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x199,
          (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
          (const char *)(unsigned int)v6);
    }
    ++v2;
  }
  return 0LL;
}
