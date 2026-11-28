/*
 * XREFs of ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1801541DC
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1801546C0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::GetFirstFindHandle(
        Common::DirectoryTreeWalker *this,
        void **a2,
        struct _WIN32_FIND_DATAW **a3)
{
  unsigned int v7; // esi
  struct _WIN32_FIND_DATAW *v8; // rbp
  void *v9; // rbx
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  if ( (unsigned __int64)(*((_QWORD *)this + 2) + 2LL) > 0x7FFF )
    return 206LL;
  RtlStringCchCatW(*((unsigned __int16 **)this + 1), 0x8000LL, (char *)L"\\*");
  *((_QWORD *)this + 2) += 2LL;
  v11 = -1LL;
  v10 = 0LL;
  v7 = 14;
  Common::GlobalHeap::Alloc(0x250uLL, &v10);
  v8 = (struct _WIN32_FIND_DATAW *)v10;
  v9 = v10;
  if ( v10 )
    v7 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, void *))this + 7))(
           *((_QWORD *)this + 6),
           *((_QWORD *)this + 1),
           &v11,
           v10);
  *((_QWORD *)this + 2) -= 2LL;
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  if ( !v7 )
  {
    v9 = 0LL;
    *a2 = (void *)v11;
    *a3 = v8;
  }
  Common::GlobalHeap::Free(v9);
  return v7;
}
