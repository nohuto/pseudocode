/*
 * XREFs of ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x180526520
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x1801241B4 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z @ 0x180525D68 (-IsValidDropPosition@CProperTreeHost@@AEAA_NHH@Z.c)
 */

__int64 __fastcall CProperTreeHost::OnDragPosition(
        CProperTreeHost *this,
        struct IShellItem *a2,
        struct IShellItemArray *a3,
        int a4,
        int a5)
{
  CProperTreeHost *v5; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  _BYTE v12[8]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (CProperTreeHost *)((char *)this - 360);
  v9 = CProperTreeHost::EnsureNeededFolders((CProperTreeHost *)((char *)this - 360));
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( a2 )
    {
      if ( ((unsigned int (__fastcall *)(struct IShellItem *, _QWORD, __int64, _BYTE *))a2->lpVtbl->Compare)(
             a2,
             *((_QWORD *)this + 21),
             0x10000000LL,
             v12) )
      {
        return 1LL;
      }
      else
      {
        return !CProperTreeHost::IsValidDropPosition(v5, a4, a5) ? 0x80070057 : 0;
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x942,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
