/*
 * XREFs of ?CreateIShellItemArrayFromPIDLs@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@PEAPEAUIShellItemArray@@@Z @ 0x1801DC058
 * Callers:
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801DCD10 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180061180 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CreateIShellItemArrayFromPIDLs(__int64 a1, IShellItemArray **a2)
{
  HRESULT v2; // ebx
  unsigned __int64 v5; // rbx
  size_t v6; // rax
  LPCITEMIDLIST *v7; // rdi
  size_t v8; // rax
  void *v9; // rax
  void *v10; // rbp
  __int64 v11; // rdx
  _DWORD *v12; // r8
  const ITEMIDLIST *v13; // rcx
  UINT v14; // ecx
  IShellItemArray *ppsiItemArray; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 8) )
  {
    v5 = *(unsigned int *)(a1 + 8);
    v6 = 8 * v5;
    if ( !is_mul_ok(v5, 8uLL) )
      v6 = -1LL;
    v7 = (LPCITEMIDLIST *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      v8 = 12 * v5;
      if ( !is_mul_ok(v5, 0xCuLL) )
        v8 = -1LL;
      v9 = operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        v11 = 0LL;
        v12 = v9;
        do
        {
          v13 = *(const ITEMIDLIST **)(v11 * 8 + *(_QWORD *)a1);
          v7[v11++] = v13;
          *(_QWORD *)v12 = v13;
          v12[2] = 1;
          v12 += 3;
          --v5;
        }
        while ( v5 );
        v14 = *(_DWORD *)(a1 + 8);
        ppsiItemArray = 0LL;
        v2 = SHCreateShellItemArrayFromIDLists(v14, v7, &ppsiItemArray);
        if ( v2 >= 0 )
          *a2 = ppsiItemArray;
        operator delete(v10);
      }
      else
      {
        v2 = -2147024882;
      }
      operator delete(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v2;
}
