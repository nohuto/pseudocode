/*
 * XREFs of ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180026F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x180027008 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     IsProcessAnExplorer @ 0x1800D4E10 (IsProcessAnExplorer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedList::QueryContextMenu(
        CPinnedList *this,
        HMENU a2,
        UINT a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  char *v6; // rdi
  __int64 result; // rax
  UINT uID[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-248h] BYREF

  v6 = (char *)this - 8;
  result = CPinnedList::_ShouldAddMenu((CPinnedList *)((char *)this - 8), a6);
  if ( !(_DWORD)result )
  {
    if ( (*(unsigned int (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 1) + 72LL))(
           (char *)this + 8,
           *((_QWORD *)this + 11)) )
    {
      *((_DWORD *)this + 20) = 0;
      if ( !(unsigned int)IsProcessAnExplorer() )
        return 2LL;
    }
    else
    {
      *((_DWORD *)this + 20) = 1;
    }
    if ( (*(int (__fastcall **)(char *, UINT *))(*(_QWORD *)v6 + 128LL))(v6, uID) >= 0 )
    {
      if ( LoadStringW(g_hinst, uID[0], Buffer, 260) )
        InsertMenuW(a2, a3, 0x400u, (unsigned int)(a4 + *((_DWORD *)this + 20)), Buffer);
    }
    return 2LL;
  }
  return result;
}
