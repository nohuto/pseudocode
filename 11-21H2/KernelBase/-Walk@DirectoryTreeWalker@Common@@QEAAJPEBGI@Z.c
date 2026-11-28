/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18012E5F0
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18012EA74 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18012DED4 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x18012DFB4 (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18012E08C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18012E1EC (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x18012E364 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18012E47C (-Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x18012E4E4 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(Common::DirectoryTreeWalker *this, unsigned __int16 *a2, int a3)
{
  struct _WIN32_FIND_DATAW *v3; // rbx
  int v4; // r12d
  int v6; // r15d
  int v7; // r14d
  unsigned int appended; // edi
  int v9; // r13d
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int Handle; // eax
  Common::DirectoryTreeWalker *v13; // rcx
  int v14; // r9d
  unsigned int v15; // eax
  unsigned int v16; // eax
  void *v17; // rax
  int v18; // r12d
  struct _WIN32_FIND_DATAW *v19; // r15
  __int64 v20; // rax
  _QWORD *v21; // rcx
  __int64 v22; // rax
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h]
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  void *v32[4]; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v33; // [rsp+80h] [rbp-80h] BYREF

  v32[1] = *((void **)this + 9);
  v3 = 0LL;
  v4 = a3;
  v32[2] = *((void **)this + 6);
  v26 = a3;
  v6 = 0;
  v32[0] = 0LL;
  v7 = 0;
  P = 0LL;
  appended = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( appended )
    goto LABEL_77;
  *((_DWORD *)this + 8) = v4;
  v9 = v4 & 3;
  if ( v9 == 2 )
  {
    v10 = *((_QWORD *)this + 9);
    v11 = *((_QWORD *)this + 6);
    v29 = 0LL;
    v30 = v10;
    v31 = v11;
    appended = (*((__int64 (__fastcall **)(__int64, _QWORD, __int64 *, struct _WIN32_FIND_DATAW *))this + 7))(
                 v11,
                 *((_QWORD *)this + 1),
                 &v29,
                 &v33);
    if ( appended - 2 > 1 )
    {
      if ( appended
        || (appended = Common::DirectoryTreeWalker::Visit(
                         this,
                         *((_QWORD *)this + 2),
                         *((unsigned __int16 **)this + 1),
                         &v33,
                         &v25)) != 0 )
      {
LABEL_27:
        anonymous_namespace_::FindFileHandle::Close((__int64)&v29);
        goto LABEL_77;
      }
      if ( v25 )
        v7 = v25;
    }
    anonymous_namespace_::FindFileHandle::Close((__int64)&v29);
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v32, (struct _WIN32_FIND_DATAW **)&P);
  v14 = 0;
  appended = Handle;
  if ( Handle )
  {
LABEL_76:
    v3 = (struct _WIN32_FIND_DATAW *)P;
    goto LABEL_77;
  }
LABEL_10:
  v3 = (struct _WIN32_FIND_DATAW *)P;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v6 )
      {
LABEL_38:
        if ( appended != 18 && appended != 3 )
          goto LABEL_40;
        goto LABEL_41;
      }
      if ( !Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v13, v3) )
      {
        v16 = Common::DirectoryTreeWalker::Visit(
                this,
                *((_QWORD *)this + 2),
                *((unsigned __int16 **)this + 1),
                v3,
                &v27);
        v14 = 0;
        appended = v16;
        if ( v16 )
          goto LABEL_77;
        appended = v27;
        goto LABEL_33;
      }
      if ( v3->cFileName[0] == 46
        && (v3->cFileName[1] == (_WORD)v14 || v3->cFileName[1] == 46 && v3->cFileName[2] == (_WORD)v14) )
      {
        goto LABEL_33;
      }
      appended = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v3->cFileName);
      if ( appended )
        goto LABEL_77;
      if ( (v4 & 2) != 0 )
      {
        appended = Common::DirectoryTreeWalker::Visit(
                     this,
                     *((_QWORD *)this + 2),
                     *((unsigned __int16 **)this + 1),
                     v3,
                     &v25);
        if ( appended )
          goto LABEL_77;
        if ( v25 && v25 != 3 && !v7 )
          v7 = v25;
      }
      appended = FindDataStack::Push(this, v32[0], v3);
      if ( appended )
        goto LABEL_77;
      P = 0LL;
      v32[0] = 0LL;
      v15 = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v32, (struct _WIN32_FIND_DATAW **)&P);
      appended = v15;
      if ( v15 == 2 )
        break;
      v14 = 0;
      if ( !v15 )
        goto LABEL_10;
      if ( v15 != 3 )
        goto LABEL_76;
      v3 = (struct _WIN32_FIND_DATAW *)P;
LABEL_33:
      if ( !appended )
        goto LABEL_38;
      if ( appended == 18 )
        goto LABEL_42;
      if ( appended != 3 )
      {
        if ( !v7 )
          v7 = appended;
LABEL_40:
        appended = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *))this + 8))(
                     *((_QWORD *)this + 6),
                     v32[0],
                     v3);
        v14 = 0;
      }
LABEL_41:
      if ( appended )
        goto LABEL_42;
      v6 = v14;
    }
    v3 = (struct _WIN32_FIND_DATAW *)P;
    appended = 18;
LABEL_42:
    Common::GlobalHeap::Free(v3);
    v3 = 0LL;
    anonymous_namespace_::FindFileHandle::Close((__int64)v32);
    if ( appended != 18 && appended != 3 )
      goto LABEL_77;
    v17 = *(void **)this;
    if ( *(_QWORD *)this )
    {
      v18 = 0;
    }
    else
    {
      v18 = 1;
      if ( v9 )
        break;
    }
    v19 = 0LL;
    if ( v18 )
    {
      v20 = *((_QWORD *)this + 9);
      v29 = 0LL;
      v31 = *((_QWORD *)this + 6);
      v30 = v20;
      appended = (*((__int64 (__fastcall **)(__int64, _QWORD, __int64 *, struct _WIN32_FIND_DATAW *))this + 7))(
                   v31,
                   *((_QWORD *)this + 1),
                   &v29,
                   &v33);
      if ( appended - 2 > 1 )
      {
        if ( appended )
          goto LABEL_27;
        v19 = &v33;
      }
      anonymous_namespace_::FindFileHandle::Close((__int64)&v29);
    }
    else if ( v17 )
    {
      v19 = (struct _WIN32_FIND_DATAW *)*((_QWORD *)v17 + 2);
    }
    if ( appended - 2 <= 1 || (v26 & 2) != 0 )
    {
      appended = 0;
    }
    else
    {
      appended = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   v19,
                   &v28);
      if ( appended )
        goto LABEL_77;
      appended = v28;
      if ( v28 && v28 != 3 && !v7 )
        v7 = v28;
    }
    if ( v18 )
      break;
    v21 = *(_QWORD **)this;
    v3 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 16LL);
    v32[0] = *(void **)(*(_QWORD *)this + 8LL);
    *(_QWORD *)this = *v21;
    Common::GlobalHeap::Free(v21);
    v22 = *((_QWORD *)this + 2) - 1LL;
    if ( *((_QWORD *)this + 2) == 1LL )
    {
LABEL_69:
      v14 = 0;
    }
    else
    {
      v13 = (Common::DirectoryTreeWalker *)*((_QWORD *)this + 1);
      while ( *((_WORD *)v13 + v22) != 92 )
      {
        if ( !--v22 )
          goto LABEL_69;
      }
      v14 = 0;
      *((_WORD *)v13 + v22) = 0;
    }
    LOBYTE(v4) = v26;
    v6 = 1;
    *((_QWORD *)this + 2) = v22;
  }
  if ( v7 )
  {
    appended = v7;
  }
  else if ( appended == 18 || appended == 3 )
  {
    appended = 0;
  }
LABEL_77:
  Common::GlobalHeap::Free(v3);
  anonymous_namespace_::FindFileHandle::Close((__int64)v32);
  return appended;
}
