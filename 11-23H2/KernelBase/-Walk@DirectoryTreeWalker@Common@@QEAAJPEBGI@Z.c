/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18015CB28
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x18015CFD0 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18015C3E8 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x18015C4CC (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015C5AC (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18015C70C (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x18015C884 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18015C99C (-Push@FindDataStack@@QEAAJPEAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x18015CA04 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(__int64 **this, unsigned __int16 *a2, int a3)
{
  int v5; // r14d
  unsigned int v6; // ebx
  int v8; // eax
  unsigned __int16 **v9; // rdi
  __int64 *v10; // rcx
  unsigned int v11; // eax
  Common::DirectoryTreeWalker *v12; // rcx
  unsigned int Handle; // edi
  PVOID v14; // rcx
  void *v15; // r13
  struct _WIN32_FIND_DATAW *v16; // rbx
  bool ShouldBeWalked; // al
  unsigned int v18; // eax
  __int64 *v19; // rax
  int v20; // r15d
  struct _WIN32_FIND_DATAW *v21; // rbx
  __int64 *v22; // rcx
  unsigned __int16 **v23; // r12
  __int64 *v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rax
  unsigned __int16 *v27; // rcx
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+38h] [rbp-C8h] BYREF
  void *v30[3]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 **v31; // [rsp+58h] [rbp-A8h]
  int v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v34; // [rsp+70h] [rbp-90h]
  __int64 *v35; // [rsp+78h] [rbp-88h]
  int v36; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+84h] [rbp-7Ch]
  int v38; // [rsp+88h] [rbp-78h] BYREF
  struct _WIN32_FIND_DATAW v39; // [rsp+90h] [rbp-70h] BYREF

  v30[1] = this[9];
  v30[2] = this[6];
  v32 = a3;
  v5 = 0;
  v30[0] = 0LL;
  P = 0LL;
  v6 = Common::DirectoryTreeWalker::InitializePath((Common::DirectoryTreeWalker *)this, a2);
  if ( v6 )
    goto LABEL_2;
  *((_DWORD *)this + 8) = a3;
  v8 = a3 & 3;
  v9 = (unsigned __int16 **)(this + 1);
  v37 = v8;
  v31 = (unsigned __int16 **)(this + 1);
  if ( v8 == 2 )
  {
    v10 = this[6];
    v34 = this[9];
    v35 = v10;
    v33 = 0LL;
    v11 = ((__int64 (__fastcall *)(__int64 *, unsigned __int16 *, __int64 *, struct _WIN32_FIND_DATAW *))this[7])(
            v10,
            *v9,
            &v33,
            &v39);
    v6 = v11;
    if ( v11 - 2 > 1 )
    {
      if ( v11
        || (v6 = Common::DirectoryTreeWalker::Visit(
                   (Common::DirectoryTreeWalker *)this,
                   (unsigned __int64)this[2],
                   *v9,
                   &v39,
                   &v29)) != 0 )
      {
        anonymous_namespace_::FindFileHandle::Close((__int64)&v33);
LABEL_2:
        Common::GlobalHeap::Free(0LL);
        anonymous_namespace_::FindFileHandle::Close((__int64)v30);
        return v6;
      }
      if ( v29 )
        v5 = v29;
    }
    anonymous_namespace_::FindFileHandle::Close((__int64)&v33);
  }
  else
  {
    v31 = (unsigned __int16 **)(this + 1);
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(
             (Common::DirectoryTreeWalker *)this,
             v30,
             (struct _WIN32_FIND_DATAW **)&P);
  if ( !Handle )
  {
    do
    {
      v15 = v30[0];
      v16 = (struct _WIN32_FIND_DATAW *)P;
LABEL_16:
      ShouldBeWalked = Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(v12, v16);
      v12 = 0LL;
      if ( !ShouldBeWalked )
      {
        v18 = Common::DirectoryTreeWalker::Visit(
                (Common::DirectoryTreeWalker *)this,
                (unsigned __int64)this[2],
                *v31,
                v16,
                &v36);
        v12 = 0LL;
        Handle = v18;
        if ( v18 )
        {
LABEL_80:
          v14 = v16;
        }
        else
        {
          Handle = v36;
LABEL_37:
          if ( Handle )
          {
            if ( Handle == 18 )
              goto LABEL_42;
            if ( Handle == 3 )
              goto LABEL_15;
            if ( !v5 )
              v5 = Handle;
LABEL_73:
            if ( Handle != 3 )
            {
              Handle = ((__int64 (__fastcall *)(__int64 *, void *, struct _WIN32_FIND_DATAW *))this[8])(
                         this[6],
                         v15,
                         v16);
              v12 = 0LL;
            }
            goto LABEL_15;
          }
          while ( 1 )
          {
            if ( Handle != 18 )
              goto LABEL_73;
LABEL_15:
            if ( !Handle )
              goto LABEL_16;
LABEL_42:
            Common::GlobalHeap::Free(v16);
            anonymous_namespace_::FindFileHandle::Close((__int64)v30);
            if ( Handle != 18 && Handle != 3 )
              goto LABEL_76;
            v19 = *this;
            if ( *this )
            {
              v20 = 0;
            }
            else
            {
              v20 = 1;
              if ( v37 )
                break;
            }
            v21 = 0LL;
            if ( v20 )
            {
              v22 = this[6];
              v34 = this[9];
              v35 = v22;
              v33 = 0LL;
              v23 = v31;
              Handle = ((__int64 (__fastcall *)(__int64 *, unsigned __int16 *, __int64 *, struct _WIN32_FIND_DATAW *))this[7])(
                         v22,
                         *v31,
                         &v33,
                         &v39);
              if ( Handle - 2 > 1 )
              {
                if ( Handle )
                {
                  anonymous_namespace_::FindFileHandle::Close((__int64)&v33);
                  goto LABEL_76;
                }
                v21 = &v39;
              }
              anonymous_namespace_::FindFileHandle::Close((__int64)&v33);
            }
            else
            {
              v23 = v31;
              if ( v19 )
                v21 = (struct _WIN32_FIND_DATAW *)v19[2];
            }
            if ( Handle - 2 <= 1 || (v32 & 2) != 0 )
            {
              Handle = 0;
            }
            else
            {
              v6 = Common::DirectoryTreeWalker::Visit(
                     (Common::DirectoryTreeWalker *)this,
                     (unsigned __int64)this[2],
                     *v23,
                     v21,
                     &v38);
              if ( v6 )
                goto LABEL_2;
              Handle = v38;
              if ( v38 && v38 != 3 && !v5 )
                v5 = v38;
            }
            if ( v20 )
              break;
            v24 = *this;
            v15 = (void *)(*this)[1];
            v25 = (__int64 *)**this;
            v16 = (struct _WIN32_FIND_DATAW *)(*this)[2];
            v30[0] = v15;
            *this = v25;
            Common::GlobalHeap::Free(v24);
            v26 = (__int64)this[2] - 1;
            if ( this[2] != (__int64 *)1 )
            {
              v27 = *v23;
              while ( v27[v26] != 92 )
              {
                if ( !--v26 )
                  goto LABEL_71;
              }
              v27[v26] = 0;
            }
LABEL_71:
            this[2] = (__int64 *)v26;
            v12 = 0LL;
          }
          if ( v5 )
          {
            v6 = v5;
            goto LABEL_2;
          }
          if ( Handle == 18 || Handle == 3 )
            Handle = 0;
LABEL_76:
          v14 = 0LL;
        }
        goto LABEL_81;
      }
      if ( v16->cFileName[0] == 46 && (!v16->cFileName[1] || v16->cFileName[1] == 46 && !v16->cFileName[2]) )
        goto LABEL_37;
      Handle = Common::DirectoryTreeWalker::AppendNameToDirPath((Common::DirectoryTreeWalker *)this, v16->cFileName);
      if ( Handle )
        goto LABEL_80;
      if ( (v32 & 2) != 0 )
      {
        Handle = Common::DirectoryTreeWalker::Visit(
                   (Common::DirectoryTreeWalker *)this,
                   (unsigned __int64)this[2],
                   *v31,
                   v16,
                   &v29);
        if ( Handle )
          goto LABEL_80;
        if ( v29 && v29 != 3 && !v5 )
          v5 = v29;
      }
      Handle = FindDataStack::Push((FindDataStack *)this, v15, v16);
      if ( Handle )
        goto LABEL_80;
      P = 0LL;
      v30[0] = 0LL;
      Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(
                 (Common::DirectoryTreeWalker *)this,
                 v30,
                 (struct _WIN32_FIND_DATAW **)&P);
      if ( Handle == 2 )
      {
        Handle = 18;
LABEL_31:
        v16 = (struct _WIN32_FIND_DATAW *)P;
        goto LABEL_42;
      }
    }
    while ( !Handle );
    if ( Handle == 3 )
      goto LABEL_31;
  }
  v14 = P;
LABEL_81:
  Common::GlobalHeap::Free(v14);
  anonymous_namespace_::FindFileHandle::Close((__int64)v30);
  return Handle;
}
