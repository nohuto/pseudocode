/*
 * XREFs of ?bInsideDriverCall@@YAHPEAU_SPRITESTATE@@@Z
 * Callers:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callees:
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall bInsideDriverCall(struct _SPRITESTATE *a1)
{
  __int64 ThreadWin32Thread; // rax
  __int64 v3; // rdi
  Gre::Base *v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v7 = *(_QWORD *)a1;
  v3 = ThreadWin32Thread;
  v5 = 0;
  if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v7) )
  {
    Gre::Base::Globals(v4);
  }
  if ( !v3
    || !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v7)
    || !*(_DWORD *)(v3 + 104) && !*(_DWORD *)(v3 + 108) )
  {
    return *((unsigned int *)a1 + 22);
  }
  if ( *(struct _SPRITESTATE **)(*(_QWORD *)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280) + 32LL) == a1 )
  {
    return **(unsigned int **)(W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 280);
  }
  return v5;
}
