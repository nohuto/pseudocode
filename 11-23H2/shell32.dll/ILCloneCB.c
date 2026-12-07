/*
 * XREFs of ILCloneCB
 * Callers:
 *     _ILIsParent
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     memcpy_0
 */

char *__fastcall ILCloneCB(void *Src, size_t Size)
{
  __int64 v2; // rbx
  char *v4; // rdi
  int v5; // eax
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = (unsigned int)Size;
  v7 = 0LL;
  v4 = 0LL;
  if ( (int)Size + 2 >= (unsigned int)Size )
  {
    v5 = CTCoAllocPolicy::Alloc(Src, 1, (unsigned int)(Size + 2), &v7);
    v4 = (char *)v7;
    if ( v5 >= 0 )
    {
      memcpy_0(v7, Src, (unsigned int)v2);
      *(_WORD *)&v4[v2] = 0;
    }
  }
  return v4;
}
