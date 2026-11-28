/*
 * XREFs of SHILCombineParentAndFirst @ 0x180108C00
 * Callers:
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180108A00 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

__int64 __fastcall SHILCombineParentAndFirst(const struct _ITEMIDLIST_RELATIVE *Src, void *a2, int a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  unsigned int v9; // ebp
  char *v10; // rax
  char *v11; // rdi
  __int64 v12; // rbp

  *a4 = 0LL;
  result = 2147942487LL;
  if ( Src )
  {
    v8 = a3 - (_DWORD)a2;
    v9 = ILGetSizeAndDepth(Src, 0LL);
    if ( v8 + v9 < v9 )
    {
      return 2147942934LL;
    }
    else
    {
      v10 = (char *)CoTaskMemAlloc(v8 + v9);
      v11 = v10;
      if ( v10 )
      {
        memset_0(v10, 0, v8 + v9);
        v12 = v9 - 2;
        *a4 = v11;
        memcpy_0(v11, Src, (unsigned int)v12);
        memcpy_0(&v11[v12], a2, v8);
        return 0LL;
      }
      else
      {
        *a4 = 0LL;
        return 2147942414LL;
      }
    }
  }
  return result;
}
