/*
 * XREFs of ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015C99C
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18015CB28 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall FindDataStack::Push(FindDataStack *this, void *a2, struct _WIN32_FIND_DATAW *a3)
{
  _QWORD *v6; // r9
  __int64 result; // rax
  _QWORD *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)&v8);
  v6 = v8;
  if ( !v8 )
    return 14LL;
  *v8 = *(_QWORD *)this;
  result = 0LL;
  v6[1] = a2;
  v6[2] = a3;
  *(_QWORD *)this = v6;
  return result;
}
