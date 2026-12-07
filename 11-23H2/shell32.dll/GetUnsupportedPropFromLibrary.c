/*
 * XREFs of ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z
 * Callers:
 *     ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z
 * Callees:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
          {
            ++v5;
          }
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
