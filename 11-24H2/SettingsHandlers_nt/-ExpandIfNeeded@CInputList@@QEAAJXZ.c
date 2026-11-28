/*
 * XREFs of ?ExpandIfNeeded@CInputList@@QEAAJXZ @ 0x18029C05C
 * Callers:
 *     ?GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ @ 0x18029C590 (-GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ.c)
 * Callees:
 *     memcpy_s_1 @ 0x18005EB74 (memcpy_s_1.c)
 */

__int64 __fastcall CInputList::ExpandIfNeeded(CInputList *this)
{
  int v1; // eax
  unsigned int v3; // esi
  HLOCAL v4; // rax
  void *v5; // rdi

  v1 = *(_DWORD *)this;
  if ( *((_DWORD *)this + 1) < *(_DWORD *)this )
    return 0LL;
  v3 = 10;
  if ( v1 )
    v3 = 2 * v1;
  v4 = LocalAlloc(0x40u, 700LL * v3);
  v5 = v4;
  if ( v4 )
  {
    if ( !memcpy_s_1(v4, 700LL * v3, *((const void *const *)this + 1), 700LL * *(unsigned int *)this) )
    {
      LocalFree(*((HLOCAL *)this + 1));
      *((_QWORD *)this + 1) = v5;
      *(_DWORD *)this = v3;
      return 0LL;
    }
    LocalFree(v5);
  }
  return 2147942414LL;
}
