/*
 * XREFs of ??$find@PEBV?$basic_zstring_view@G@wil@@PEAG@std@@YAPEBV?$basic_zstring_view@G@wil@@PEBV12@QEBV12@AEBQEAG@Z @ 0x1800FD860
 * Callers:
 *     ?TryDirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF724 (-TryDirectLaunch@@YA_NV-$basic_zstring_view@G@wil@@0AEAVShellExecuteNormal@ShellExecuteProvider@.c)
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1801A0D9C (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 */

__int128 *__fastcall std::find<wil::basic_zstring_view<unsigned short> const *,unsigned short *>(
        __int128 *a1,
        __int128 *a2,
        __int64 *a3)
{
  __int128 *v4; // r11
  __int64 v5; // rdi
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-18h]

  v4 = a1;
  if ( a1 != a2 )
  {
    v5 = *a3;
    do
    {
      v6 = -1LL;
      v8 = *v4;
      do
        ++v6;
      while ( *(_WORD *)(v5 + 2 * v6) );
      if ( *((_QWORD *)&v8 + 1) == v6 && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v8, v5) )
        break;
      ++v4;
    }
    while ( v4 != a2 );
  }
  return v4;
}
