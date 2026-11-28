/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18008F4E0
 * Callers:
 *     ?End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z @ 0x18008DB10 (-End@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBG@Z.c)
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x180688418 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180687F08 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x180687FE0 (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18068806C (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1806881C0 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1806881EC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180688260 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1806882F4 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Common::DirectoryTreeWalker::Walk(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2,
        int a3)
{
  __int64 v4; // r9
  void (__fastcall *v5)(__int64); // rax
  __int64 v6; // rcx
  const unsigned __int16 *v7; // rax
  char v8; // r14
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // si
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // r12
  __int64 v15; // r13
  unsigned __int16 *v16; // rcx
  __int64 v17; // rdx
  char *v18; // r8
  unsigned __int16 v19; // ax
  __int64 v20; // r8
  unsigned __int16 *v21; // rax
  char *v22; // rax
  __int64 v23; // rdx
  signed __int64 v24; // rbx
  __int16 v25; // cx
  Common::DirectoryTreeWalker *v26; // r14
  unsigned __int16 *v27; // rcx
  char v28; // al
  int v29; // r12d
  __int64 v30; // rcx
  _WORD *v31; // rax
  char *v32; // rax
  signed __int64 v33; // r8
  __int16 v34; // dx
  HANDLE v35; // rax
  struct _WIN32_FIND_DATAW *v36; // rax
  struct _WIN32_FIND_DATAW *v37; // rbx
  unsigned int appended; // esi
  void *v39; // rcx
  int v41; // eax
  unsigned __int64 v42; // r15
  unsigned __int64 v43; // rdx
  __int64 v44; // rcx
  const char *v45; // rax
  unsigned int v46; // ebx
  int v47; // r8d
  void *v48; // r15
  Common::DirectoryTreeWalker *v49; // rcx
  unsigned int v50; // r13d
  int v51; // eax
  WCHAR v52; // ax
  __int64 v53; // rax
  int v54; // r14d
  struct _WIN32_FIND_DATAW *v55; // rbx
  _QWORD *v56; // rcx
  __int64 v57; // rax
  _QWORD *v58; // rcx
  unsigned int Handle; // eax
  int v60; // [rsp+30h] [rbp-D0h]
  void *lpMem; // [rsp+40h] [rbp-C0h] BYREF
  void *v63; // [rsp+48h] [rbp-B8h] BYREF
  void (__fastcall *v64)(__int64); // [rsp+50h] [rbp-B0h]
  __int64 v65; // [rsp+58h] [rbp-A8h]
  int v66; // [rsp+60h] [rbp-A0h] BYREF
  void **pExceptionObject; // [rsp+68h] [rbp-98h] BYREF
  const char *v68; // [rsp+70h] [rbp-90h]
  __int64 v69; // [rsp+78h] [rbp-88h]
  int v70; // [rsp+80h] [rbp-80h]
  int v71; // [rsp+84h] [rbp-7Ch]
  int v72; // [rsp+88h] [rbp-78h] BYREF
  int v73; // [rsp+8Ch] [rbp-74h] BYREF
  struct _WIN32_FIND_DATAW v74; // [rsp+90h] [rbp-70h] BYREF

  v71 = a3;
  v4 = *((_QWORD *)this + 6);
  v5 = (void (__fastcall *)(__int64))*((_QWORD *)this + 9);
  v63 = 0LL;
  v64 = v5;
  v65 = v4;
  v70 = 0;
  v60 = 0;
  if ( !a2 )
    goto LABEL_64;
  v6 = 0x8000LL;
  v7 = a2;
  while ( *v7 )
  {
    ++v7;
    if ( !--v6 )
    {
      v41 = -1073741811;
      v42 = 0LL;
      goto LABEL_7;
    }
  }
  v42 = 0x8000 - v6;
  v41 = 0;
LABEL_7:
  if ( v41 >= 0 )
  {
    if ( v42 >= 4 && *a2 == 92 && a2[1] == 92 && a2[2] == 63 && a2[3] == 92 )
    {
      v8 = 1;
      v9 = 5LL;
      v10 = 5LL;
      goto LABEL_11;
    }
  }
  else
  {
LABEL_64:
    v42 = 0LL;
  }
  v8 = 0;
  v9 = 1LL;
  v10 = 1LL;
LABEL_11:
  if ( v42 < v9 || a2[v10] != 58 )
  {
    if ( v8 )
    {
      if ( v42 < 8 || a2[4] != 85 || a2[5] != 78 || a2[6] != 67 || a2[7] != 92 )
        goto LABEL_69;
    }
    else if ( v42 < 2 || *a2 != 92 || a2[1] != 92 )
    {
LABEL_69:
      appended = 87;
      goto LABEL_70;
    }
    v11 = 1;
    goto LABEL_14;
  }
  v11 = 0;
LABEL_14:
  if ( !v8 )
  {
    if ( v11 )
      v42 += 6LL;
    else
      v42 += 4LL;
  }
  if ( v42 > 0x7FFF )
  {
    appended = 206;
    goto LABEL_70;
  }
  ProcessHeap = GetProcessHeap();
  v13 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 0x10000uLL);
  v14 = v13;
  if ( !v13 )
  {
    v69 = 0LL;
    v68 = "bad allocation";
    pExceptionObject = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pExceptionObject;
  }
  v15 = 2147483646LL;
  v16 = v13;
  if ( v8 )
  {
    RtlStringCchCopyW(v13, 0x8000uLL, a2);
  }
  else if ( v11 )
  {
    RtlStringCchCopyW(v13, 0x8000uLL, L"\\\\?\\UNC\\");
    RtlStringCchCatW(v14, v43, a2 + 2);
  }
  else
  {
    v17 = 0x8000LL;
    v18 = (char *)((char *)L"\\\\?\\" - (char *)v13);
    while ( v17 != -2147450878 )
    {
      v19 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v18);
      if ( !v19 )
        break;
      *v16++ = v19;
      if ( !--v17 )
      {
        --v16;
        break;
      }
    }
    *v16 = 0;
    v20 = 0x8000LL;
    v21 = v14;
    while ( *v21 )
    {
      ++v21;
      if ( !--v20 )
        goto LABEL_36;
    }
    v22 = (char *)&v14[0x8000 - v20];
    v23 = 2147483646LL;
    v24 = (char *)a2 - v22;
    while ( v23 )
    {
      v25 = *(_WORD *)&v22[v24];
      if ( !v25 )
        break;
      *(_WORD *)v22 = v25;
      v22 += 2;
      --v23;
      if ( !--v20 )
      {
        v22 -= 2;
        break;
      }
    }
    *(_WORD *)v22 = 0;
  }
LABEL_36:
  if ( v14[v42 - 1] == 92 )
    v14[--v42] = 0;
  v26 = this;
  v27 = (unsigned __int16 *)*((_QWORD *)this + 1);
  if ( v27 != v14 )
  {
    CZeroInitNew::operator delete(v27);
    *((_QWORD *)this + 1) = v14;
  }
  *((_QWORD *)this + 2) = v42;
  *((_QWORD *)this + 3) = v42;
  v28 = v71;
  *((_DWORD *)this + 8) = v71;
  v29 = v28 & 2;
  if ( (v28 & 2) != 0 && (v28 & 1) == 0 )
  {
    v44 = *((_QWORD *)this + 6);
    v45 = (const char *)*((_QWORD *)this + 9);
    pExceptionObject = 0LL;
    v68 = v45;
    v69 = v44;
    v46 = (*((__int64 (__fastcall **)(__int64, _QWORD, void ***, struct _WIN32_FIND_DATAW *))this + 7))(
            v44,
            *((_QWORD *)this + 1),
            &pExceptionObject,
            &v74);
    if ( v46 - 2 > 1 )
    {
      if ( v46
        || (v46 = Common::DirectoryTreeWalker::Visit(
                    this,
                    *((_QWORD *)this + 2),
                    *((unsigned __int16 **)this + 1),
                    &v74,
                    &v66)) != 0 )
      {
        anonymous_namespace_::FindFileHandle::Close(&pExceptionObject);
LABEL_91:
        CZeroInitNew::operator delete(0LL);
        anonymous_namespace_::FindFileHandle::Close(&v63);
        return v46;
      }
      v47 = 0;
      if ( v66 )
        v47 = v66;
      v60 = v47;
    }
    anonymous_namespace_::FindFileHandle::Close(&pExceptionObject);
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 2) + 2LL) > 0x7FFF )
  {
    appended = 206;
    goto LABEL_55;
  }
  v30 = 0x8000LL;
  v31 = (_WORD *)*((_QWORD *)this + 1);
  while ( *v31 )
  {
    ++v31;
    if ( !--v30 )
      goto LABEL_52;
  }
  v32 = (char *)(*((_QWORD *)this + 1) + 2 * (0x8000 - v30));
  v33 = (char *)L"\\*" - v32;
  while ( v15 )
  {
    v34 = *(_WORD *)&v32[v33];
    if ( !v34 )
      break;
    *(_WORD *)v32 = v34;
    v32 += 2;
    --v15;
    if ( !--v30 )
    {
      v32 -= 2;
      break;
    }
  }
  *(_WORD *)v32 = 0;
LABEL_52:
  *((_QWORD *)this + 2) += 2LL;
  lpMem = (void *)-1LL;
  v35 = GetProcessHeap();
  v36 = (struct _WIN32_FIND_DATAW *)HeapAlloc(v35, 8u, 0x250uLL);
  v37 = v36;
  if ( !v36 )
  {
    v69 = 0LL;
    v68 = "bad allocation";
    pExceptionObject = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)&pExceptionObject;
  }
  appended = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void **, struct _WIN32_FIND_DATAW *))this + 7))(
               *((_QWORD *)this + 6),
               *((_QWORD *)this + 1),
               &lpMem,
               v36);
  *((_QWORD *)this + 2) -= 2LL;
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  if ( appended )
  {
    CZeroInitNew::operator delete(v37);
LABEL_55:
    v39 = 0LL;
    goto LABEL_56;
  }
  v48 = lpMem;
  v63 = lpMem;
  CZeroInitNew::operator delete(0LL);
  v50 = v60;
  while ( 2 )
  {
    v51 = v70;
    if ( v70 )
      goto LABEL_123;
    while ( 1 )
    {
      v70 = v51;
      if ( Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v49, v37) )
        break;
      v26 = this;
      appended = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   v37,
                   &v66);
      if ( appended )
        goto LABEL_162;
      appended = v66;
LABEL_114:
      if ( appended )
      {
        if ( appended == 18 )
          goto LABEL_125;
        if ( appended == 3 )
          goto LABEL_124;
        if ( !v50 )
        {
          v50 = appended;
          v60 = appended;
        }
LABEL_123:
        appended = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *))v26 + 8))(
                     *((_QWORD *)v26 + 6),
                     v48,
                     v37);
        goto LABEL_124;
      }
      while ( 1 )
      {
        if ( appended != 18 && appended != 3 )
          goto LABEL_123;
LABEL_124:
        if ( !appended )
          break;
LABEL_125:
        CZeroInitNew::operator delete(v37);
        anonymous_namespace_::FindFileHandle::Close(&v63);
        if ( appended != 18 && appended != 3 )
          goto LABEL_70;
LABEL_130:
        v53 = *(_QWORD *)v26;
        if ( *(_QWORD *)v26 )
        {
          v54 = 0;
        }
        else
        {
          v54 = 1;
          v60 = v50;
          if ( (v71 & 3) != 0 )
            goto LABEL_132;
        }
        v55 = 0LL;
        if ( v54 )
        {
          pExceptionObject = 0LL;
          v68 = (const char *)*((_QWORD *)this + 9);
          v69 = *((_QWORD *)this + 6);
          appended = (*((__int64 (__fastcall **)(__int64, _QWORD, void ***, struct _WIN32_FIND_DATAW *))this + 7))(
                       v69,
                       *((_QWORD *)this + 1),
                       &pExceptionObject,
                       &v74);
          if ( appended - 2 > 1 )
          {
            if ( appended )
            {
              anonymous_namespace_::FindFileHandle::Close(&pExceptionObject);
LABEL_70:
              v39 = 0LL;
LABEL_56:
              CZeroInitNew::operator delete(v39);
              anonymous_namespace_::FindFileHandle::Close(&v63);
              return appended;
            }
            v55 = &v74;
          }
          anonymous_namespace_::FindFileHandle::Close(&pExceptionObject);
        }
        else if ( v53 )
        {
          v55 = *(struct _WIN32_FIND_DATAW **)(v53 + 16);
        }
        if ( appended - 2 <= 1 || v29 )
        {
          v50 = v60;
          appended = 0;
        }
        else
        {
          v46 = Common::DirectoryTreeWalker::Visit(
                  this,
                  *((_QWORD *)this + 2),
                  *((unsigned __int16 **)this + 1),
                  v55,
                  &v72);
          if ( v46 )
            goto LABEL_91;
          appended = v72;
          v50 = v60;
          if ( v72 && v72 != 3 && !v60 )
          {
            v50 = v72;
            v60 = v72;
          }
        }
        if ( v54 )
        {
LABEL_132:
          if ( v50 )
          {
            CZeroInitNew::operator delete(0LL);
            anonymous_namespace_::FindFileHandle::Close(&v63);
            return v50;
          }
          if ( appended == 18 || appended == 3 )
            appended = 0;
          CZeroInitNew::operator delete(0LL);
          if ( v63 )
            v64(v65);
          return appended;
        }
        v26 = this;
        v56 = *(_QWORD **)this;
        v48 = *(void **)(*(_QWORD *)this + 8LL);
        v63 = v48;
        v37 = (struct _WIN32_FIND_DATAW *)v56[2];
        *(_QWORD *)this = *v56;
        CZeroInitNew::operator delete(v56);
        v57 = *((_QWORD *)this + 2) - 1LL;
        if ( *((_QWORD *)this + 2) != 1LL )
        {
          v49 = (Common::DirectoryTreeWalker *)*((_QWORD *)this + 1);
          while ( *((_WORD *)v49 + v57) != 92 )
          {
            if ( !--v57 )
              goto LABEL_120;
          }
          *((_WORD *)v49 + v57) = 0;
        }
LABEL_120:
        *((_QWORD *)this + 2) = v57;
      }
      v51 = 0;
    }
    if ( v37->cFileName[0] == 46 )
    {
      v52 = v37->cFileName[1];
      if ( !v52 || v52 == 46 && !v37->cFileName[2] )
      {
        v26 = this;
        goto LABEL_114;
      }
    }
    appended = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v37->cFileName);
    if ( appended )
      goto LABEL_162;
    v60 = v50;
    if ( !v29 )
      goto LABEL_156;
    appended = Common::DirectoryTreeWalker::Visit(
                 this,
                 *((_QWORD *)this + 2),
                 *((unsigned __int16 **)this + 1),
                 v37,
                 &v73);
    if ( appended )
    {
LABEL_162:
      v39 = v37;
      goto LABEL_56;
    }
    v60 = v50;
    if ( v73 )
    {
      v60 = v50;
      if ( v73 != 3 )
      {
        if ( !v50 )
          v50 = v73;
        v60 = v50;
      }
    }
LABEL_156:
    v58 = operator new(0x18uLL);
    if ( v58 )
    {
      v26 = this;
      *v58 = *(_QWORD *)this;
      v58[1] = v48;
      v58[2] = v37;
      *(_QWORD *)this = v58;
      lpMem = 0LL;
      v63 = 0LL;
      Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, &v63, (struct _WIN32_FIND_DATAW **)&lpMem);
      appended = Handle;
      if ( Handle == 2 )
      {
        appended = 18;
        goto LABEL_129;
      }
      if ( Handle )
      {
        if ( Handle != 3 )
        {
          v39 = lpMem;
          goto LABEL_56;
        }
LABEL_129:
        CZeroInitNew::operator delete(lpMem);
        anonymous_namespace_::FindFileHandle::Close(&v63);
        goto LABEL_130;
      }
      v48 = v63;
      v37 = (struct _WIN32_FIND_DATAW *)lpMem;
      continue;
    }
    break;
  }
  CZeroInitNew::operator delete(v37);
  anonymous_namespace_::FindFileHandle::Close(&v63);
  return 14LL;
}
