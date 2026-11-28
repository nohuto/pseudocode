/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180092320
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x18009204C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x1802C6874 (SHAddSparseIcon.c)
 * Callees:
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800393D4 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180085720 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     GetThreadIconCache @ 0x180090340 (GetThreadIconCache.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180091D40 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180092800 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     DSA_Preallocate @ 0x180092964 (DSA_Preallocate.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     AddHashItem @ 0x1800AF620 (AddHashItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcmp_0 @ 0x1801346FF (memcmp_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x1802C56E0 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        CIconCache *this,
        const struct ADDICONSINFO *a2,
        int a3,
        const ITEMIDLIST *a4,
        int a5,
        unsigned __int16 a6)
{
  unsigned __int16 v8; // di
  int v9; // r12d
  int FreeImage; // esi
  struct _HashTable **v11; // r14
  const WCHAR *FileNameW; // rax
  __int64 v13; // rax
  LPITEMIDLIST v15; // r14
  struct _DSA *v16; // rcx
  int v17; // r15d
  int v18; // ebx
  int v19; // esi
  int v20; // edi
  char *ItemPtr; // rax
  char *v22; // rbx
  __int64 v23; // rbx
  __int64 v24; // rcx
  const struct ADDICONSINFO *v25; // rbx
  int v27; // ecx
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // r14
  __int128 v31; // xmm6
  __int64 v32; // rax
  void (__fastcall *v33)(_QWORD *, __int128 *, _QWORD, HGDIOBJ); // rdi
  __int64 v34; // rax
  unsigned int v35; // eax
  __int128 v37; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v38; // [rsp+50h] [rbp-B0h] BYREF
  __int128 Src; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+68h] [rbp-98h]
  HGDIOBJ ho[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR DestStr[264]; // [rsp+80h] [rbp-80h] BYREF

  LODWORD(v38) = a3;
  if ( (a6 & 3) != 1 || a4->mkid.cb )
  {
    v8 = a6;
    Src = 0LL;
    LOWORD(Src) = a6;
    v9 = 1;
    v40 = 0LL;
    FreeImage = -1;
    switch ( a6 & 3 )
    {
      case 1:
        v11 = (struct _HashTable **)*((_QWORD *)this + 7);
        LODWORD(v40) = a5;
        FileNameW = PathFindFileNameW(&a4->mkid.cb);
        if ( StrCmpICW(FileNameW, L"shell32.dll") )
        {
          v13 = -1LL;
          while ( *(_WORD *)&a4->mkid.abID[2 * v13++] != 0 )
            ;
          if ( LCMapStringW(0x400u, 0x100u, &a4->mkid.cb, v13 + 1, DestStr, 260) )
            v15 = (LPITEMIDLIST)AddHashItem(v11, DestStr);
          else
            v15 = 0LL;
        }
        else
        {
          v15 = (LPITEMIDLIST)AddHashItem(v11, L"shell32.dll");
        }
        *((_QWORD *)&Src + 1) = v15;
        if ( v15 != *((LPITEMIDLIST *)this + 8) )
        {
LABEL_10:
          if ( !v15 )
            goto LABEL_59;
          goto LABEL_11;
        }
        CIconCache::RedirectShell32Icon((struct _HashTable ***)this, (struct RECOVERY_ENTRY *)&Src);
        v8 = Src;
        break;
      case 2:
        WORD1(v40) = a5;
        v35 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a4, 0LL);
        if ( v35 < 0x10000 )
        {
          LOWORD(v40) = v35;
          v15 = ILClone(a4);
          *((_QWORD *)&Src + 1) = v15;
          goto LABEL_10;
        }
        break;
      case 3:
        v15 = (LPITEMIDLIST)*((_QWORD *)&Src + 1);
LABEL_11:
        if ( !v15 )
          goto LABEL_17;
        v16 = (struct _DSA *)*((_QWORD *)this + 5);
        v17 = v8;
        v18 = -1;
        if ( !v16 )
        {
          DSA_GetItemPtr(0LL, 0);
          goto LABEL_17;
        }
        v19 = *(_DWORD *)v16;
        v20 = 0;
        ItemPtr = (char *)DSA_GetItemPtr(v16, 0);
        if ( v19 <= 0 )
          goto LABEL_33;
        v22 = ItemPtr + 8;
        while ( 1 )
        {
          if ( *((_DWORD *)v22 + 2) == (_DWORD)v40 )
          {
            v27 = *((unsigned __int16 *)v22 - 4);
            if ( v27 == v17 )
            {
              v28 = (v27 & 3) - 1;
              if ( v28 )
              {
                if ( v28 == 1
                  && (unsigned int)ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)v15, 0LL) == *((unsigned __int16 *)v22 + 4)
                  && !memcmp_0(v15, *(const void **)v22, *((unsigned __int16 *)v22 + 4)) )
                {
LABEL_32:
                  v18 = v20;
LABEL_33:
                  FreeImage = v18;
                  if ( v18 >= 0 )
                  {
LABEL_21:
                    if ( (_DWORD)v38 )
                    {
                      *(_OWORD *)ho = 0LL;
                      if ( (Src & 3) != 0
                        && ((unsigned __int8)Src & 3u) <= 2
                        && (int)_ComputeThumbailIDFromRecoveryEntry(
                                  (const struct RECOVERY_ENTRY *)&Src,
                                  (struct WTS_THUMBNAILID *)ho) >= 0 )
                      {
                        v25 = a2;
                        if ( (*(_QWORD *)a2 || *((_QWORD *)a2 + 1)) && (int)GetThreadIconCache(v24, &v38) >= 0 )
                        {
                          v30 = 48LL;
                          v31 = *(_OWORD *)ho;
                          do
                          {
                            if ( *(_QWORD *)((char *)v25 + v30 - 48) )
                            {
                              v32 = Global_WindowsStorage_Untyped_rgshil(v29);
                              if ( CreateBitmapFromIconWithAlpha(
                                     *(HICON *)((char *)v25 + v30 - 48),
                                     *(_DWORD *)(v30 + v32),
                                     (HBITMAP *)ho) >= 0 )
                              {
                                v33 = *(void (__fastcall **)(_QWORD *, __int128 *, _QWORD, HGDIOBJ))(*v38 + 24LL);
                                v34 = Global_WindowsStorage_Untyped_rgshil(*v38);
                                v37 = v31;
                                v33(v38, &v37, *(unsigned int *)(v30 + v34), ho[0]);
                                DeleteObject(ho[0]);
                                v25 = a2;
                              }
                            }
                            v30 += 8LL;
                          }
                          while ( v30 <= 56 );
                          (*(void (__fastcall **)(_QWORD *))(*v38 + 16LL))(v38);
                        }
                      }
                    }
                    if ( !v9 )
                      return (unsigned int)FreeImage;
LABEL_59:
                    RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&Src, *((struct _HashTable ***)this + 7));
                    return (unsigned int)FreeImage;
                  }
LABEL_17:
                  FreeImage = CIconCache::_GetFreeImage(this);
                  if ( FreeImage < 0 )
                    goto LABEL_59;
                  v23 = *((_QWORD *)this + 5);
                  if ( FreeImage >= *(_DWORD *)v23 )
                  {
                    if ( (unsigned int)DSA_Preallocate(
                                         *((_QWORD *)this + 5),
                                         (unsigned int)(FreeImage - *(_DWORD *)v23 + 1)) )
                    {
                      memset_0(
                        (void *)(*(_QWORD *)(v23 + 8) + (unsigned int)(*(_DWORD *)(v23 + 20) * *(_DWORD *)v23)),
                        0,
                        (unsigned int)(*(_DWORD *)(v23 + 20) * (FreeImage - *(_DWORD *)v23)));
                      *(_DWORD *)v23 = FreeImage + 1;
                      goto LABEL_19;
                    }
                  }
                  else
                  {
LABEL_19:
                    memcpy_0(
                      (void *)(*(_QWORD *)(v23 + 8) + (unsigned int)(FreeImage * *(_DWORD *)(v23 + 20))),
                      &Src,
                      *(unsigned int *)(v23 + 20));
                  }
                  v9 = 0;
                  goto LABEL_21;
                }
              }
              else if ( *(LPITEMIDLIST *)v22 == v15 )
              {
                goto LABEL_32;
              }
            }
          }
          ++v20;
          v22 += 24;
          if ( v20 >= v19 )
            goto LABEL_17;
        }
      default:
        goto LABEL_59;
    }
    v15 = (LPITEMIDLIST)*((_QWORD *)&Src + 1);
    goto LABEL_10;
  }
  return -1LL;
}
