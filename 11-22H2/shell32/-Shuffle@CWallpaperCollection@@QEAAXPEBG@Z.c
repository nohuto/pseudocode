/*
 * XREFs of ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x18069ACDC
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180699914 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     ILClone @ 0x1800A4180 (ILClone.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     _o_srand_0 @ 0x1800F029C (_o_srand_0.c)
 *     DPA_SetPtr @ 0x1801DFE9C (DPA_SetPtr.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1801E1616 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1801E1976 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ?GetRandomInt@@YAKK@Z @ 0x18069C1EC (-GetRandomInt@@YAKK@Z.c)
 */

void __fastcall CWallpaperCollection::Shuffle(CWallpaperCollection *this, const unsigned __int16 *a2)
{
  unsigned int **v2; // rax
  unsigned int v4; // edi
  unsigned int v6; // esi
  HDPA *v7; // r15
  unsigned int v8; // ebx
  INT_PTR v9; // rbp
  const ITEMIDLIST *Ptr; // rax
  LPITEMIDLIST v11; // rax
  unsigned int v12; // ebp
  int v13; // edx
  unsigned int RandomInt; // eax
  unsigned int v15; // r13d
  PVOID v16; // rbx
  PVOID v17; // rax
  unsigned int v18; // eax
  HDPA *pbBuffer; // [rsp+70h] [rbp+8h] BYREF
  HCRYPTPROV phProv; // [rsp+80h] [rbp+18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+20h] BYREF

  v2 = (unsigned int **)*((_QWORD *)this + 1);
  v4 = 0;
  if ( *v2 )
    v6 = **v2;
  else
    v6 = 0;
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
          DPA_SetPtr(*v7, v8, v11);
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
    o_srand_0();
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
        v4 = *(_DWORD *)*v7;
      v18 = GetRandomInt(v4);
      if ( DPA_InsertPtr(*v7, v18 + 1, ppidl) == -1 )
        CoTaskMemFree(ppidl);
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(*((volatile signed __int32 **)this + 1));
    *((_QWORD *)this + 1) = v7;
  }
}
