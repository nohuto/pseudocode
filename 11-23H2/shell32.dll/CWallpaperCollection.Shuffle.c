/*
 * XREFs of ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z
 * Callees:
 *     ?GetRandomInt@@YAKK@Z
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z
 *     _o_srand_0
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     DPA_SetPtr
 *     ILClone
 *     SHParseDisplayName
 */

void __fastcall CWallpaperCollection::Shuffle(CWallpaperCollection *this, const unsigned __int16 *a2)
{
  unsigned int **v2; // rax
  int v4; // edi
  unsigned int v6; // esi
  HDPA *v7; // r15
  unsigned int v8; // ebx
  INT_PTR v9; // rbp
  const ITEMIDLIST *Ptr; // rax
  LPITEMIDLIST v11; // rax
  unsigned int v12; // ebp
  int v13; // edx
  int RandomInt; // eax
  unsigned int v15; // r13d
  PVOID v16; // rbx
  PVOID v17; // rax
  int v18; // eax
  HDPA *pbBuffer; // [rsp+70h] [rbp+8h] BYREF
  HCRYPTPROV phProv; // [rsp+80h] [rbp+18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+20h] BYREF

  v2 = (unsigned int **)*((_QWORD *)this + 1);
  v4 = 0;
  if ( *v2 )
  {
    v6 = **v2;
  }
  else
  {
    v6 = 0;
  }
  if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(
              v6,
              (volatile signed __int32 **)&pbBuffer) >= 0 )
  {
    v7 = pbBuffer;
    v8 = 0;
    if ( v6 )
    {
      v9 = 0LL;
      do
      {
        Ptr = (const ITEMIDLIST *)DPA_GetPtr(**((HDPA **)this + 1), v9);
        v11 = ILClone(Ptr);
        if ( v11 )
        {
          DPA_SetPtr(*v7, v8, v11);
        }
        ++v8;
        ++v9;
      }
      while ( v8 < v6 );
    }
    LODWORD(pbBuffer) = GetTickCount();
    if ( CryptAcquireContextW(&phProv, 0LL, 0LL, 1u, 0) )
    {
      CryptGenRandom(phProv, 4u, (BYTE *)&pbBuffer);
      CryptReleaseContext(phProv, 0);
    }
    o_srand_0((unsigned int)pbBuffer);
    v12 = *((_DWORD *)this + 6);
    if ( v12 < v6 )
    {
      v13 = *((_DWORD *)this + 6);
      do
      {
        RandomInt = GetRandomInt(v6 - v13);
        v13 = *((_DWORD *)this + 6);
        v15 = v13 + RandomInt;
        if ( v12 != v13 + RandomInt )
        {
          v16 = DPA_GetPtr(*v7, v12);
          v17 = DPA_GetPtr(*v7, v15);
          DPA_SetPtr(*v7, v12, v17);
          DPA_SetPtr(*v7, v15, v16);
          v13 = *((_DWORD *)this + 6);
        }
        ++v12;
      }
      while ( v12 < v6 );
    }
    if ( a2 && *a2 && SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL) >= 0 )
    {
      if ( *v7 )
      {
        v4 = *(_DWORD *)*v7;
      }
      v18 = GetRandomInt(v4);
      if ( DPA_InsertPtr(*v7, v18 + 1, ppidl) == -1 )
      {
        CoTaskMemFree(ppidl);
      }
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(*((volatile signed __int32 **)this + 1));
    *((_QWORD *)this + 1) = v7;
  }
}
