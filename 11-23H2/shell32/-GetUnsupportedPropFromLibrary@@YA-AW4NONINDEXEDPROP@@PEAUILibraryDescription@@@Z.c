/*
 * XREFs of ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z @ 0x18032DFE4
 * Callers:
 *     ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z @ 0x18032E8D4 (-IsBasicLibrary@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x18030DB58 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x18032ECE0 (-IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z.c)
 */

__int64 __fastcall GetUnsupportedPropFromLibrary(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // ebx
  unsigned int v4; // edi
  int v5; // esi
  int v6; // r14d
  unsigned int i; // ebp
  struct ILocationDescription *v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF

  v1 = *a1;
  v2 = 0;
  v10 = 0;
  v4 = 1;
  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v1 + 104))(a1, &v10) >= 0 && v10 )
  {
    v5 = 0;
    v6 = 0;
    for ( i = 0; i < v10; ++i )
    {
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(*a1 + 112))(a1, i, &v9) >= 0 )
      {
        if ( IsAccessibleLibraryLocation(v9) )
        {
          if ( (unsigned int)IsUnsupportedLocation(v9) )
            ++v5;
          ++v6;
        }
        (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    if ( v5 == v6 )
    {
      return 3;
    }
    else
    {
      LOBYTE(v2) = v5 != 0;
      return (unsigned int)(v2 + 1);
    }
  }
  return v4;
}
