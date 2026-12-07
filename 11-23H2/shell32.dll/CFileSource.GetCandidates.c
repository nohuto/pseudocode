/*
 * XREFs of ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z
 * Callees:
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z
 *     ?s_CreateInstance@CWallpaperCollection@@SAJPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PEAPEAV1@@Z
 *     DPA_GetPtr
 *     ILClone
 */

__int64 __fastcall CFileSource::GetCandidates(HDPA **a1, const unsigned __int16 *a2, char a3, _DWORD *a4, void *a5)
{
  _QWORD *v5; // r12
  int AllCandidates; // ebx
  volatile signed __int32 *v11; // r14
  int CandidateFilePosition; // eax
  unsigned int v13; // edi
  unsigned int v14; // r13d
  unsigned int v15; // ebp
  unsigned int v16; // esi
  bool v17; // zf
  HDPA *v18; // rdi
  const ITEMIDLIST *Ptr; // rax
  LPITEMIDLIST v20; // rax
  LPITEMIDLIST v21; // r13
  void *lpMem; // [rsp+78h] [rbp+20h] BYREF

  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  AllCandidates = CFileSource::_GetAllCandidates((CFileSource *)a1, (volatile signed __int32 **)&a5);
  if ( AllCandidates >= 0 )
  {
    v11 = (volatile signed __int32 *)a5;
    if ( !a2 )
    {
      goto LABEL_32;
    }
    CandidateFilePosition = CFileSource::_GetCandidateFilePosition((CFileSource *)a1, a2, (unsigned int *)&a5);
    AllCandidates = CandidateFilePosition;
    if ( !CandidateFilePosition )
    {
      if ( *(_QWORD *)v11 )
      {
        v13 = **(_DWORD **)v11;
      }
      else
      {
        v13 = 0;
      }
      v14 = (unsigned int)a5;
      AllCandidates = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(
                        v13 - (unsigned int)a5,
                        (volatile signed __int32 **)&lpMem);
      if ( AllCandidates >= 0 )
      {
        if ( (a3 & 1) != 0 )
        {
          v15 = v14;
          if ( (a3 & 2) != 0 )
          {
            v15 = v13;
          }
          v16 = 0;
        }
        else
        {
          v17 = (a3 & 2) == 0;
          v15 = v13;
          v16 = v14 + 1;
          if ( v17 )
          {
            v16 = v13;
          }
        }
        v18 = (HDPA *)lpMem;
        while ( v16 < v15 )
        {
          if ( v16 != v14 )
          {
            Ptr = (const ITEMIDLIST *)DPA_GetPtr(*a1[3], v16);
            if ( !Ptr )
            {
              AllCandidates = -2147467259;
              goto LABEL_30;
            }
            v20 = ILClone(Ptr);
            v21 = v20;
            if ( v20 )
            {
              AllCandidates = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                                v18,
                                v20);
              if ( AllCandidates < 0 )
              {
                CoTaskMemFree(v21);
              }
            }
            v14 = (unsigned int)a5;
          }
          ++v16;
          if ( AllCandidates < 0 )
          {
            goto LABEL_30;
          }
        }
        AllCandidates = CWallpaperCollection::s_CreateInstance((__int64)v18, v5);
        if ( AllCandidates >= 0 && a4 )
        {
          *a4 = 1;
        }
LABEL_30:
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)v18);
      }
      goto LABEL_33;
    }
    if ( CandidateFilePosition >= 0 )
    {
LABEL_32:
      AllCandidates = CWallpaperCollection::s_CreateInstance((__int64)v11, v5);
    }
LABEL_33:
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v11);
  }
  return (unsigned int)AllCandidates;
}
