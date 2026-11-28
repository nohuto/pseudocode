/*
 * XREFs of ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180395E38
 * Callers:
 *     ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x180394898 (-_ActivateStore@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801B86F0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall SharingUI::_GetDataFormatsQuery(__int64 a1, unsigned __int16 **a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rdi
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD **)(a1 + 440);
  v4 = &v2[*(_QWORD *)(a1 + 448)];
  while ( v2 != v4 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           a2,
           L"%s%s,",
           L"shareTargetDataFormat-",
           *v2);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1A4,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v5);
    ++v2;
  }
  return 0LL;
}
