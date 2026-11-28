/*
 * XREFs of ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1801E1454
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180699914 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ILClone @ 0x1800A4180 (ILClone.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801A1008 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1801E1616 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x1801E1696 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1801E1976 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18069AEC0 (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 *     ?s_CreateInstance@CWallpaperCollection@@SAJPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PEAPEAV1@@Z @ 0x18069B6D0 (-s_CreateInstance@CWallpaperCollection@@SAJPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_A.c)
 */

__int64 __fastcall CFileSource::GetCandidates(HDPA **a1, const unsigned __int16 *a2, char a3, _DWORD *a4, void *a5)
{
  void *v5; // r12
  int AllCandidates; // ebx
  unsigned int **v11; // r14
  int CandidateFilePosition; // eax
  unsigned int v13; // edi
  unsigned int v14; // r13d
  unsigned int v15; // ebp
  unsigned int v16; // esi
  bool v17; // zf
  const ITEMIDLIST *Ptr; // rax
  LPITEMIDLIST v19; // rax
  LPITEMIDLIST v20; // r13
  HDPA *lpMem; // [rsp+78h] [rbp+20h]

  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  AllCandidates = CFileSource::_GetAllCandidates((CFileSource *)a1);
  if ( AllCandidates >= 0 )
  {
    v11 = (unsigned int **)a5;
    if ( !a2 )
      goto LABEL_31;
    CandidateFilePosition = CFileSource::_GetCandidateFilePosition((CFileSource *)a1, a2, (unsigned int *)&a5);
    AllCandidates = CandidateFilePosition;
    if ( !CandidateFilePosition )
    {
      if ( *v11 )
        v13 = **v11;
      else
        v13 = 0;
      v14 = (unsigned int)a5;
      AllCandidates = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(v13 - (unsigned int)a5);
      if ( AllCandidates >= 0 )
      {
        if ( (a3 & 1) != 0 )
        {
          v15 = v14;
          if ( (a3 & 2) != 0 )
            v15 = v13;
          v16 = 0;
        }
        else
        {
          v17 = (a3 & 2) == 0;
          v15 = v13;
          v16 = v14 + 1;
          if ( v17 )
            v16 = v13;
        }
        while ( v16 < v15 )
        {
          if ( v16 != v14 )
          {
            Ptr = (const ITEMIDLIST *)DPA_GetPtr(*a1[3], v16);
            if ( !Ptr )
            {
              AllCandidates = -2147467259;
              goto LABEL_29;
            }
            v19 = ILClone(Ptr);
            v20 = v19;
            if ( v19 )
            {
              AllCandidates = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                lpMem,
                                v19);
              if ( AllCandidates < 0 )
                CoTaskMemFree(v20);
            }
            v14 = (unsigned int)a5;
          }
          ++v16;
          if ( AllCandidates < 0 )
            goto LABEL_29;
        }
        AllCandidates = CWallpaperCollection::s_CreateInstance(lpMem, v5);
        if ( AllCandidates >= 0 && a4 )
          *a4 = 1;
LABEL_29:
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(lpMem);
      }
      goto LABEL_32;
    }
    if ( CandidateFilePosition >= 0 )
LABEL_31:
      AllCandidates = CWallpaperCollection::s_CreateInstance(v11, v5);
LABEL_32:
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v11);
  }
  return (unsigned int)AllCandidates;
}
