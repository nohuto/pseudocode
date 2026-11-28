/*
 * XREFs of ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1805DB5F4
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18003F600 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     _anonymous_namespace_::TemporarilyAppendFileNameToPath::Append @ 0x1805DB174 (_anonymous_namespace_--TemporarilyAppendFileNameToPath--Append.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1805DB4C0 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Visit(
        Common::DirectoryTreeWalker *this,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        struct _WIN32_FIND_DATAW *a4,
        int *a5)
{
  bool v5; // zf
  unsigned __int16 *v7; // rsi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  __int64 v12; // r10
  __int64 v13; // r9
  __int64 result; // rax
  int v15; // ecx
  unsigned __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-18h]
  unsigned __int16 *v18; // [rsp+30h] [rbp-10h]
  __int64 v19; // [rsp+38h] [rbp-8h]

  v16 = a2;
  v5 = (*((_BYTE *)this + 32) & 0x40) == 0;
  v7 = a3;
  v17 = a2;
  v18 = a3;
  v19 = 0LL;
  v10 = a2;
  v11 = a2;
  v12 = 0LL;
  if ( !v5 && !Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(this, a4) )
  {
    result = anonymous_namespace_::TemporarilyAppendFileNameToPath::Append(
               (__int64)&v16,
               (const unsigned __int16 *)(v13 + 44));
    v7 = v18;
    v11 = v17;
    v10 = v16;
    if ( (_DWORD)result )
      goto LABEL_13;
    v12 = v19;
  }
  if ( (*((_BYTE *)this + 32) & 0x10) != 0 )
  {
    v12 = v10;
    if ( *((_QWORD *)this + 3) + 1LL < v10 )
      v12 = *((_QWORD *)this + 3) + 1LL;
  }
  if ( (*((_BYTE *)this + 32) & 0x20) != 0 )
  {
    v12 = v10;
    if ( a2 + 1 < v10 )
      v12 = a2 + 1;
  }
  v15 = (*((__int64 (__fastcall **)(_QWORD, unsigned __int16 *, struct _WIN32_FIND_DATAW *))this + 5))(
          *((_QWORD *)this + 6),
          &v7[v12],
          a4);
  result = 1223LL;
  if ( v15 != 1223 )
  {
    *a5 = v15;
    result = 0LL;
  }
LABEL_13:
  if ( v10 > v11 )
    v7[v11] = 0;
  return result;
}
