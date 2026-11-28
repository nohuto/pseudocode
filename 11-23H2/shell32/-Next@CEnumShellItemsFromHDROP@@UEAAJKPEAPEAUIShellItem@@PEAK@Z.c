/*
 * XREFs of ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x18029B420
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CEnumShellItemsFromHDROP::Next(
        CEnumShellItemsFromHDROP *this,
        unsigned int a2,
        struct IShellItem **a3,
        unsigned int *a4)
{
  HRESULT v8; // edi
  __int64 v9; // rbx
  const WCHAR *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax

  if ( a4 )
  {
    *a4 = 0;
  }
  else if ( a2 != 1 )
  {
    return 2147942487LL;
  }
  v8 = 0;
  v9 = 0LL;
  while ( 1 )
  {
    v10 = (const WCHAR *)*((_QWORD *)this + 3);
    if ( !*v10 )
      break;
    if ( (unsigned int)v9 < a2 )
    {
      v8 = SHCreateItemFromParsingName(v10, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&a3[v9]);
      if ( v8 >= 0 )
        v9 = (unsigned int)(v9 + 1);
      v11 = *((_QWORD *)this + 3);
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(v11 + 2 * v12) );
      *((_QWORD *)this + 3) = v11 + 2 * (v12 + 1);
      if ( v8 >= 0 )
        continue;
    }
    if ( v8 < 0 )
    {
      if ( (_DWORD)v9 )
      {
        do
        {
          SafeRelease<IShellItem>((__int64 *)a3++);
          --v9;
        }
        while ( v9 );
      }
      return (unsigned int)v8;
    }
    break;
  }
  if ( a4 )
    *a4 = v9;
  return v9 != a2;
}
