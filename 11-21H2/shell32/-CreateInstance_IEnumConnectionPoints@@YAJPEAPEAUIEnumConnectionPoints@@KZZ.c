/*
 * XREFs of ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ @ 0x1805A2168
 * Callers:
 *     ?EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1802D9A00 (-EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z.c)
 *     ?EnumConnectionPoints@CShellFolderView@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1805AD490 (-EnumConnectionPoints@CShellFolderView@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180255CF4 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x1805A1EB4 (--0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z.c)
 */

__int64 CreateInstance_IEnumConnectionPoints(struct IEnumConnectionPoints **a1, unsigned int a2, ...)
{
  __int64 result; // rax
  HGLOBAL v4; // rdi
  int v5; // r8d
  _QWORD *v6; // rdx
  int *v7; // rcx
  CStandardEnum *v8; // rax
  struct IEnumConnectionPoints *v9; // rax
  HGLOBAL hMem; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+78h] [rbp+10h] BYREF

  v11 = a2;
  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  hMem = 0LL;
  if ( !is_mul_ok(a2, 8uLL) )
    return 2147942934LL;
  result = CTGlobalAllocPolicy::Alloc((void *)a2, 64, 8LL * a2, &hMem);
  if ( (int)result >= 0 )
  {
    v4 = hMem;
    v5 = v11;
    v6 = hMem;
    if ( v11 )
    {
      v7 = &v11;
      do
      {
        v7 += 2;
        *v6++ = *(_QWORD *)v7;
        --v5;
      }
      while ( v5 );
    }
    v8 = (CStandardEnum *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v9 = (struct IEnumConnectionPoints *)CStandardEnum::CStandardEnum(
                                             v8,
                                             &IID_IEnumConnectionPoints,
                                             1,
                                             v11,
                                             8,
                                             v4,
                                             (void (*)(void *, const void *, unsigned int))CopyAndAddRefObject);
      *a1 = v9;
      if ( v9 )
        return 0LL;
    }
    else
    {
      *a1 = 0LL;
    }
    GlobalFree(v4);
    return 2147942414LL;
  }
  return result;
}
