/*
 * XREFs of ?xxxUpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 * Callees:
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     HMValidateHandleNoSecure
 *     ThreadLockExchange
 *     xxxSetWindowPos
 */

void __fastcall xxxUpdateWindowPositionsForDpiBoundaryChange(struct tagWLDBI *a1, __int64 a2, __int64 a3)
{
  struct tagWLDBI *v3; // rbx
  __int64 v4; // rdx
  const struct tagWND *v5; // rax
  struct tagWND *v6; // rdi
  _QWORD v7[5]; // [rsp+40h] [rbp-28h] BYREF

  v7[2] = 0LL;
  v3 = a1;
  v4 = gptiCurrent;
  v7[0] = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = v7;
  for ( v7[1] = 0LL; v3; v3 = *(struct tagWLDBI **)v3 )
  {
    v5 = (const struct tagWND *)HMValidateHandleNoSecure(*((_QWORD *)v3 + 1), 1);
    v6 = v5;
    if ( v5 && (*((_DWORD *)v3 + 7) || *((_DWORD *)v3 + 6) || IsChildWindowDpiBoundary(v5)) )
    {
      ThreadLockExchange((__int64)v6, (__int64)v7);
      xxxSetWindowPos(v6, 0, 0, 21);
    }
  }
  ThreadUnlock1(a1, v4, a3);
}
