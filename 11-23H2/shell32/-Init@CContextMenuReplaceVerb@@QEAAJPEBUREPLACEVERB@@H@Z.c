/*
 * XREFs of ?Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z @ 0x180644B54
 * Callers:
 *     Create_ContextMenuReplaceVerbs @ 0x180645DF4 (Create_ContextMenuReplaceVerbs.c)
 * Callees:
 *     SHLocalStrDupW @ 0x180032CA4 (SHLocalStrDupW.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CContextMenuReplaceVerb::Init(CContextMenuReplaceVerb *this, const struct REPLACEVERB *a2, int a3)
{
  _QWORD *v4; // r14
  __int64 v7; // r12
  int v8; // r8d
  int v9; // esi
  __int64 v10; // rdi
  const WCHAR **v11; // rbx

  v4 = (_QWORD *)((char *)this + 216);
  *((_QWORD *)this + 27) = 0LL;
  v7 = a3;
  if ( is_mul_ok(a3, 0x18uLL) )
  {
    v8 = CTLocalAllocPolicy::Alloc(this, 64, 24LL * a3, (void **)this + 27);
    if ( v8 >= 0 )
    {
      v9 = 0;
      *((_DWORD *)this + 56) = a3;
      v10 = 0LL;
      v11 = (const WCHAR **)((char *)a2 + 16);
      do
      {
        if ( v10 >= v7 )
          break;
        v8 = SHLocalStrDupW(*(v11 - 2), (PWSTR *)(*v4 + 24LL * v9));
        if ( v8 >= 0 )
        {
          v8 = SHLocalStrDupW(*(v11 - 1), (PWSTR *)(*v4 + 8LL + 24LL * v9));
          if ( v8 >= 0 )
            *(_DWORD *)((char *)v11 - (char *)a2 + *v4) = *(_DWORD *)v11;
        }
        ++v9;
        ++v10;
        v11 += 3;
      }
      while ( v8 >= 0 );
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
