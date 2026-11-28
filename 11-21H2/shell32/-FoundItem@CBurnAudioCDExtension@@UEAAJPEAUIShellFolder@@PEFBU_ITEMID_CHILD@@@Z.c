/*
 * XREFs of ?FoundItem@CBurnAudioCDExtension@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801FD2E0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800348D0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_HasAudioExtension@CBurnAudioCDExtension@@AEAAHPEBG@Z @ 0x180206E04 (-_HasAudioExtension@CBurnAudioCDExtension@@AEAAHPEBG@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::FoundItem(
        CBurnAudioCDExtension *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3)
{
  unsigned int v4; // eax
  HRESULT v6; // edi
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( *((_DWORD *)this + 6) && *((_DWORD *)this + 5) )
    return 2147500037LL;
  v4 = *((_DWORD *)this + 3);
  if ( v4 > 0x32 )
    return 2147500037LL;
  *((_DWORD *)this + 3) = v4 + 1;
  v6 = DisplayNameOfW((__int64)a2, a3, 32769LL, v7, 0x104u);
  if ( v6 >= 0 )
  {
    if ( CBurnAudioCDExtension::_HasAudioExtension((CBurnAudioCDExtension *)((char *)this - 40), v7) )
      ++*((_DWORD *)this + 4);
    else
      ++*((_DWORD *)this + 5);
  }
  return (unsigned int)v6;
}
