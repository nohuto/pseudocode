/*
 * XREFs of SHILCombineParentAndFirst @ 0x1806444FC
 * Callers:
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18047C9B0 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800A68B0 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     ILCreate @ 0x1806442B8 (ILCreate.c)
 */

__int64 __fastcall SHILCombineParentAndFirst(const struct _ITEMIDLIST_RELATIVE *Src, void *a2, int a3, char **a4)
{
  __int64 result; // rax
  unsigned int v8; // edi
  unsigned int v9; // r14d
  size_t v10; // rcx
  char *v11; // rax
  char *v12; // rsi

  *a4 = 0LL;
  result = 2147942487LL;
  if ( Src )
  {
    v8 = a3 - (_DWORD)a2;
    v9 = ILGetSizeAndDepth(Src, 0LL);
    v10 = v8 + v9;
    if ( (unsigned int)v10 < v9 )
    {
      return 2147942934LL;
    }
    else
    {
      v11 = (char *)ILCreate(v10);
      *a4 = v11;
      v12 = v11;
      if ( v11 )
      {
        memcpy_0(v11, Src, v9 - 2);
        memcpy_0(&v12[v9 - 2], a2, v8);
        return 0LL;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
