/*
 * XREFs of ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x180154B94
 * Callers:
 *     _lambda_a7c083a7c1a6b15f3014a08f3ad0e6d3_::operator() @ 0x18014173C (_lambda_a7c083a7c1a6b15f3014a08f3ad0e6d3_--operator().c)
 *     _lambda_59fa14f92ee8f3295a10b36e67501e47_::operator() @ 0x180143004 (_lambda_59fa14f92ee8f3295a10b36e67501e47_--operator().c)
 * Callees:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x180153FD4 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1801546C0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Common::WalkDirectoryTree(
        Common *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int (*a4)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *),
        ULONG (__fastcall *a5)(void *a1, unsigned __int16 *a2, void **a3, struct _WIN32_FIND_DATAW *a4),
        ULONG (__fastcall *a6)(void *a1, void *a2, struct _WIN32_FIND_DATAW *a3))
{
  ULONG (__fastcall *v7)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // rax
  ULONG (__fastcall *v8)(void *, void *, struct _WIN32_FIND_DATAW *); // rax
  unsigned int v9; // ebx
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-40h]
  int v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h]
  int (*v15)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *); // [rsp+50h] [rbp-28h]
  ULONG (__fastcall *v16)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+58h] [rbp-20h]
  ULONG (__fastcall *v17)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+60h] [rbp-18h]
  __int64 (__fastcall *v18)(void *, void *); // [rsp+68h] [rbp-10h]

  if ( ((unsigned __int8)a2 & 0x30) == 0x20 )
    return 87LL;
  v7 = a5;
  v14 = a3;
  v11 = 0LL;
  if ( !a5 )
    v7 = Common::DirectoryTreeWalker::DefaultFindFirstCallback;
  v12 = 0LL;
  v16 = v7;
  v8 = a6;
  v10 = 0LL;
  v13 = 0;
  if ( !a6 )
    v8 = Common::DirectoryTreeWalker::DefaultFindNextCallback;
  v15 = a4;
  v17 = v8;
  v18 = Common::DirectoryTreeWalker::DefaultFindCloseCallback;
  v9 = Common::DirectoryTreeWalker::Walk(
         (Common::DirectoryTreeWalker *)&v10,
         (unsigned __int16 *)this,
         (unsigned __int8)a2);
  Common::DirectoryTreeWalker::~DirectoryTreeWalker((PVOID *)&v10);
  return v9;
}
