/*
 * XREFs of ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x180688418
 * Callers:
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x1801CBA36 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18008F4E0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 *     FindClose_0 @ 0x1800F0F31 (FindClose_0.c)
 */

__int64 __fastcall Common::WalkDirectoryTree(
        Common *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int (*a4)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))
{
  unsigned int v5; // r14d
  _QWORD *v6; // rsi
  void *v7; // rbx
  void *v8; // rcx
  void *v9; // rdi
  void *lpMem[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+30h] [rbp-40h]
  __int64 v12; // [rsp+38h] [rbp-38h]
  int v13; // [rsp+40h] [rbp-30h]
  __int64 (__fastcall *v14)(unsigned int (__fastcall **)(const WCHAR *), const WCHAR *, Common *); // [rsp+48h] [rbp-28h]
  int (*v15)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *); // [rsp+50h] [rbp-20h]
  ULONG (__fastcall *v16)(__int64, const WCHAR *, _QWORD *, _OWORD *); // [rsp+58h] [rbp-18h]
  DWORD (__fastcall *v17)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+60h] [rbp-10h]
  __int64 (__fastcall *v18)(void *, void *); // [rsp+68h] [rbp-8h]

  if ( ((unsigned __int8)a2 & 0x30) == 0x20 )
    return 87LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = anonymous_namespace_::Remover::VisitorCallback;
  *(_OWORD *)lpMem = 0LL;
  v16 = anonymous_namespace_::Remover::FindFirstFileW;
  v15 = a4;
  v17 = Common::DirectoryTreeWalker::DefaultFindNextCallback;
  v18 = Common::DirectoryTreeWalker::DefaultFindCloseCallback;
  v5 = Common::DirectoryTreeWalker::Walk(
         (Common::DirectoryTreeWalker *)lpMem,
         (const unsigned __int16 *)this,
         (unsigned __int8)a2);
  CZeroInitNew::operator delete(lpMem[1]);
  v6 = lpMem[0];
  while ( v6 )
  {
    v7 = (void *)v6[1];
    v8 = v6;
    v9 = (void *)v6[2];
    v6 = (_QWORD *)*v6;
    CZeroInitNew::operator delete(v8);
    FindClose_0(v7);
    CZeroInitNew::operator delete(v9);
  }
  return v5;
}
