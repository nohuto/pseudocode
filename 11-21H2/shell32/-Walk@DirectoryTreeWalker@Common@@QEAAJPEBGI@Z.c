/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18003F600
 * Callers:
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x18003E4F0 (-End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1805DB700 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1805DB204 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x1805DB2D8 (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1805DB36C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1805DB4C0 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1805DB4EC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1805DB560 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1805DB5F4 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Common::DirectoryTreeWalker::Walk(
        void (__fastcall **this)(__int64),
        const unsigned __int16 *a2,
        int a3)
{
  void (__fastcall *v4)(__int64); // r9
  void (__fastcall *v5)(__int64); // rax
  struct _WIN32_FIND_DATAW *v6; // rbx
  __int64 v7; // rcx
  const unsigned __int16 *v8; // rax
  unsigned __int64 v9; // r13
  char v10; // r14
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // si
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // r15
  __int64 v17; // r12
  unsigned __int16 *v18; // rcx
  __int64 v19; // rdx
  char *v20; // r8
  unsigned __int16 v21; // ax
  __int64 v22; // r8
  unsigned __int16 *v23; // rax
  char *v24; // rcx
  __int64 v25; // rdx
  signed __int64 v26; // rdi
  __int16 v27; // ax
  Common::DirectoryTreeWalker *v28; // r14
  unsigned __int16 *v29; // rdx
  char v30; // al
  int v31; // r15d
  __int64 v32; // rcx
  _WORD *v33; // rax
  char *v34; // rax
  signed __int64 v35; // r8
  __int16 v36; // dx
  HANDLE v37; // rax
  struct _WIN32_FIND_DATAW *v38; // rax
  struct _WIN32_FIND_DATAW *v39; // rsi
  unsigned int appended; // edi
  unsigned __int64 v42; // rdx
  __int64 v43; // rcx
  const char *v44; // rax
  int v45; // ecx
  Common::DirectoryTreeWalker *v46; // rcx
  char v47; // r13
  int v48; // esi
  int i; // r12d
  WCHAR v50; // ax
  _QWORD *v51; // rax
  unsigned int Handle; // eax
  __int64 v53; // rax
  int v54; // r14d
  struct _WIN32_FIND_DATAW *v55; // rsi
  Common::DirectoryTreeWalker *v56; // r12
  _QWORD *v57; // rcx
  __int64 v58; // rax
  int v59; // [rsp+30h] [rbp-D0h]
  int v60; // [rsp+34h] [rbp-CCh] BYREF
  void *lpMem; // [rsp+38h] [rbp-C8h] BYREF
  int v62; // [rsp+40h] [rbp-C0h] BYREF
  int v63; // [rsp+44h] [rbp-BCh] BYREF
  void **pExceptionObject; // [rsp+48h] [rbp-B8h] BYREF
  const char *v65; // [rsp+50h] [rbp-B0h]
  __int64 v66; // [rsp+58h] [rbp-A8h]
  Common::DirectoryTreeWalker *v67; // [rsp+60h] [rbp-A0h]
  void *v68; // [rsp+68h] [rbp-98h] BYREF
  void (__fastcall *v69)(__int64); // [rsp+70h] [rbp-90h]
  void (__fastcall *v70)(__int64); // [rsp+78h] [rbp-88h]
  struct _WIN32_FIND_DATAW v71; // [rsp+80h] [rbp-80h] BYREF

  v60 = a3;
  v67 = (Common::DirectoryTreeWalker *)this;
  v4 = this[6];
  v5 = this[9];
  v68 = 0LL;
  v69 = v5;
  v70 = v4;
  v6 = 0LL;
  v63 = 0;
  v59 = 0;
  if ( a2 )
  {
    v7 = 0x8000LL;
    v8 = a2;
    while ( *v8 )
    {
      ++v8;
      if ( !--v7 )
        goto LABEL_60;
    }
    v9 = 0x8000 - v7;
    if ( (unsigned __int64)(0x8000 - v7) >= 4 && *a2 == 92 && a2[1] == 92 && a2[2] == 63 && a2[3] == 92 )
    {
      v10 = 1;
      v11 = 5LL;
      v12 = 5LL;
      goto LABEL_9;
    }
  }
  else
  {
LABEL_60:
    v9 = 0LL;
  }
  v10 = 0;
  v11 = 1LL;
  v12 = 1LL;
LABEL_9:
  if ( v9 < v11 || a2[v12] != 58 )
  {
    if ( v10 )
    {
      if ( v9 < 8 || a2[4] != 85 || a2[5] != 78 || a2[6] != 67 || a2[7] != 92 )
        goto LABEL_65;
    }
    else if ( v9 < 2 || *a2 != 92 || a2[1] != 92 )
    {
LABEL_65:
      appended = 87;
      goto LABEL_53;
    }
    v13 = 1;
    goto LABEL_12;
  }
  v13 = 0;
LABEL_12:
  if ( !v10 )
  {
    if ( v13 )
      v9 += 6LL;
    else
      v9 += 4LL;
  }
  if ( v9 > 0x7FFF )
  {
    appended = 206;
    goto LABEL_53;
  }
  ProcessHeap = GetProcessHeap();
  v15 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 0x10000uLL);
  v16 = v15;
  if ( !v15 )
  {
    v66 = 0LL;
    v65 = "bad allocation";
    pExceptionObject = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pExceptionObject;
  }
  v17 = 2147483646LL;
  v18 = v15;
  if ( v10 )
  {
    RtlStringCchCopyW(v15, 0x8000uLL, a2);
  }
  else if ( v13 )
  {
    RtlStringCchCopyW(v15, 0x8000uLL, L"\\\\?\\UNC\\");
    RtlStringCchCatW(v16, v42, a2 + 2);
  }
  else
  {
    v19 = 0x8000LL;
    v20 = (char *)((char *)L"\\\\?\\" - (char *)v15);
    while ( v19 != -2147450878 )
    {
      v21 = *(unsigned __int16 *)((char *)v18 + (_QWORD)v20);
      if ( !v21 )
        break;
      *v18++ = v21;
      if ( !--v19 )
      {
        --v18;
        break;
      }
    }
    *v18 = 0;
    v22 = 0x8000LL;
    v23 = v16;
    while ( *v23 )
    {
      ++v23;
      if ( !--v22 )
        goto LABEL_34;
    }
    v24 = (char *)&v16[0x8000 - v22];
    v25 = 2147483646LL;
    v26 = (char *)a2 - v24;
    while ( v25 )
    {
      v27 = *(_WORD *)&v24[v26];
      if ( !v27 )
        break;
      *(_WORD *)v24 = v27;
      v24 += 2;
      --v25;
      if ( !--v22 )
      {
        v24 -= 2;
        break;
      }
    }
    *(_WORD *)v24 = 0;
  }
LABEL_34:
  if ( v16[v9 - 1] == 92 )
    v16[--v9] = 0;
  v28 = v67;
  v29 = (unsigned __int16 *)*((_QWORD *)v67 + 1);
  if ( v29 != v16 )
  {
    CZeroInitNew::operator delete(*((void **)v67 + 1));
    *((_QWORD *)v67 + 1) = v16;
    v29 = v16;
  }
  *((_QWORD *)v28 + 2) = v9;
  *((_QWORD *)v28 + 3) = v9;
  v30 = v60;
  *((_DWORD *)v28 + 8) = v60;
  v31 = v30 & 2;
  if ( (v30 & 2) != 0 && (v30 & 1) == 0 )
  {
    v43 = *((_QWORD *)v28 + 6);
    v44 = (const char *)*((_QWORD *)v28 + 9);
    pExceptionObject = 0LL;
    v65 = v44;
    v66 = v43;
    appended = (*((__int64 (__fastcall **)(__int64, unsigned __int16 *, void ***, struct _WIN32_FIND_DATAW *))v28 + 7))(
                 v43,
                 v29,
                 &pExceptionObject,
                 &v71);
    if ( appended - 2 > 1 )
    {
      if ( appended
        || (appended = Common::DirectoryTreeWalker::Visit(
                         v28,
                         *((_QWORD *)v28 + 2),
                         *((unsigned __int16 **)v28 + 1),
                         &v71,
                         &v62)) != 0 )
      {
LABEL_151:
        anonymous_namespace_::FindFileHandle::Close(&pExceptionObject);
        goto LABEL_53;
      }
      v45 = 0;
      if ( v62 )
        v45 = v62;
      v59 = v45;
    }
    anonymous_namespace_::FindFileHandle::Close(&pExceptionObject);
    v9 = *((_QWORD *)v28 + 2);
  }
  if ( v9 + 2 > 0x7FFF )
  {
    appended = 206;
    goto LABEL_53;
  }
  v32 = 0x8000LL;
  v33 = (_WORD *)*((_QWORD *)v28 + 1);
  while ( *v33 )
  {
    ++v33;
    if ( !--v32 )
      goto LABEL_50;
  }
  v34 = (char *)(*((_QWORD *)v28 + 1) + 2 * (0x8000 - v32));
  v35 = (char *)L"\\*" - v34;
  while ( v17 )
  {
    v36 = *(_WORD *)&v34[v35];
    if ( !v36 )
      break;
    *(_WORD *)v34 = v36;
    v34 += 2;
    --v17;
    if ( !--v32 )
    {
      v34 -= 2;
      break;
    }
  }
  *(_WORD *)v34 = 0;
LABEL_50:
  *((_QWORD *)v28 + 2) += 2LL;
  lpMem = (void *)-1LL;
  v37 = GetProcessHeap();
  v38 = (struct _WIN32_FIND_DATAW *)HeapAlloc(v37, 8u, 0x250uLL);
  v39 = v38;
  if ( !v38 )
  {
    v66 = 0LL;
    v65 = "bad allocation";
    pExceptionObject = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pExceptionObject;
  }
  appended = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void **, struct _WIN32_FIND_DATAW *))v28 + 7))(
               *((_QWORD *)v28 + 6),
               *((_QWORD *)v28 + 1),
               &lpMem,
               v38);
  *((_QWORD *)v28 + 2) -= 2LL;
  *(_WORD *)(*((_QWORD *)v28 + 1) + 2LL * *((_QWORD *)v28 + 2)) = 0;
  if ( appended )
  {
    CZeroInitNew::operator delete(v39);
    goto LABEL_53;
  }
  v68 = lpMem;
  v6 = v39;
  CZeroInitNew::operator delete(0LL);
  v47 = v60;
  v48 = v59;
  for ( i = v63; ; i = 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( i )
        {
LABEL_115:
          if ( appended == 18 )
            goto LABEL_118;
LABEL_116:
          if ( appended == 3 )
            goto LABEL_118;
          goto LABEL_117;
        }
        if ( !Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v46, v6) )
          break;
        if ( v6->cFileName[0] == 46 )
        {
          v50 = v6->cFileName[1];
          if ( !v50 || v50 == 46 && !v6->cFileName[2] )
            goto LABEL_110;
        }
        appended = Common::DirectoryTreeWalker::AppendNameToDirPath(v28, v6->cFileName);
        if ( appended )
          goto LABEL_53;
        if ( v31 )
        {
          appended = Common::DirectoryTreeWalker::Visit(
                       v28,
                       *((_QWORD *)v28 + 2),
                       *((unsigned __int16 **)v28 + 1),
                       v6,
                       &v63);
          if ( appended )
            goto LABEL_53;
          if ( v63 && v63 != 3 )
          {
            if ( !v48 )
              v48 = v63;
            v59 = v48;
          }
        }
        v51 = operator new(0x18uLL);
        if ( !v51 )
        {
          appended = 14;
          goto LABEL_53;
        }
        *v51 = *(_QWORD *)v28;
        v51[1] = v68;
        v51[2] = v6;
        *(_QWORD *)v28 = v51;
        lpMem = 0LL;
        v68 = 0LL;
        Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(v28, &v68, (struct _WIN32_FIND_DATAW **)&lpMem);
        appended = Handle;
        if ( Handle == 2 )
        {
          appended = 18;
          CZeroInitNew::operator delete(lpMem);
          v6 = 0LL;
          anonymous_namespace_::FindFileHandle::Close(&v68);
          goto LABEL_122;
        }
        v6 = (struct _WIN32_FIND_DATAW *)lpMem;
        if ( Handle )
        {
          if ( Handle != 3 )
            goto LABEL_53;
          goto LABEL_110;
        }
      }
      appended = Common::DirectoryTreeWalker::Visit(
                   v28,
                   *((_QWORD *)v28 + 2),
                   *((unsigned __int16 **)v28 + 1),
                   v6,
                   &v62);
      if ( appended )
        goto LABEL_53;
      appended = v62;
LABEL_110:
      if ( !appended )
        goto LABEL_115;
      if ( appended == 18 )
        break;
      if ( appended == 3 )
        goto LABEL_116;
      if ( !v48 )
      {
        v48 = appended;
        v59 = appended;
      }
LABEL_117:
      appended = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *))v28 + 8))(
                   *((_QWORD *)v28 + 6),
                   v68,
                   v6);
LABEL_118:
      if ( appended )
        break;
      i = 0;
    }
    CZeroInitNew::operator delete(v6);
    v6 = 0LL;
    anonymous_namespace_::FindFileHandle::Close(&v68);
    if ( appended != 18 && appended != 3 )
      goto LABEL_53;
LABEL_122:
    v53 = *(_QWORD *)v28;
    if ( *(_QWORD *)v28 )
    {
      v54 = 0;
    }
    else
    {
      v54 = 1;
      if ( (v47 & 3) != 0 )
        break;
    }
    v55 = 0LL;
    if ( v54 )
    {
      pExceptionObject = 0LL;
      v56 = v67;
      v65 = (const char *)*((_QWORD *)v67 + 9);
      v66 = *((_QWORD *)v67 + 6);
      appended = (*((__int64 (__fastcall **)(__int64, _QWORD, void ***, struct _WIN32_FIND_DATAW *))v67 + 7))(
                   v66,
                   *((_QWORD *)v67 + 1),
                   &pExceptionObject,
                   &v71);
      if ( appended - 2 > 1 )
      {
        if ( appended )
          goto LABEL_151;
        v55 = &v71;
      }
      anonymous_namespace_::FindFileHandle::Close(&pExceptionObject);
    }
    else
    {
      v56 = v67;
      if ( v53 )
        v55 = *(struct _WIN32_FIND_DATAW **)(v53 + 16);
    }
    if ( appended - 2 <= 1 || v31 )
    {
      appended = 0;
      v48 = v59;
    }
    else
    {
      appended = Common::DirectoryTreeWalker::Visit(
                   v56,
                   *((_QWORD *)v56 + 2),
                   *((unsigned __int16 **)v56 + 1),
                   v55,
                   &v60);
      if ( appended )
        goto LABEL_53;
      appended = v60;
      v48 = v59;
      if ( v60 && v60 != 3 && !v59 )
      {
        v48 = v60;
        v59 = v60;
      }
    }
    if ( v54 )
      break;
    v28 = v67;
    v57 = *(_QWORD **)v67;
    v68 = *(void **)(*(_QWORD *)v67 + 8LL);
    v6 = (struct _WIN32_FIND_DATAW *)v57[2];
    *(_QWORD *)v67 = *v57;
    CZeroInitNew::operator delete(v57);
    v58 = *((_QWORD *)v28 + 2) - 1LL;
    if ( *((_QWORD *)v28 + 2) != 1LL )
    {
      v46 = (Common::DirectoryTreeWalker *)*((_QWORD *)v28 + 1);
      while ( *((_WORD *)v46 + v58) != 92 )
      {
        if ( !--v58 )
          goto LABEL_149;
      }
      *((_WORD *)v46 + v58) = 0;
    }
LABEL_149:
    *((_QWORD *)v28 + 2) = v58;
  }
  if ( v48 )
  {
    appended = v48;
  }
  else if ( appended == 18 || appended == 3 )
  {
    appended = 0;
  }
LABEL_53:
  CZeroInitNew::operator delete(v6);
  if ( v68 )
    v69((__int64)v70);
  return appended;
}
