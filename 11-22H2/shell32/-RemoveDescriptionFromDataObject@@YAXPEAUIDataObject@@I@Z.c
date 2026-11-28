/*
 * XREFs of ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x18002176C
 * Callers:
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x18001FDA0 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800201F0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801B12F2 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1803AFB30 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1803E9690 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x18040CC60 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x180683450 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005854C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

void __fastcall RemoveDescriptionFromDataObject(struct IDataObject *a1, unsigned int a2)
{
  HGLOBAL v4; // rax
  int v5; // r9d
  void *v6; // rbx
  __int64 v7; // rcx
  _OWORD *v8; // rdx
  int *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  int v18; // eax
  int v19; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v20[1052]; // [rsp+24h] [rbp-424h] BYREF

  if ( a1 )
  {
    v19 = -1;
    memset_0(v20, 0, 0x410uLL);
    v4 = GlobalAlloc(0x40u, 0x414uLL);
    v6 = v4;
    if ( v4 )
    {
      v7 = 8LL;
      v8 = v4;
      v9 = &v19;
      do
      {
        v10 = *((_OWORD *)v9 + 1);
        *v8 = *(_OWORD *)v9;
        v11 = *((_OWORD *)v9 + 2);
        v8[1] = v10;
        v12 = *((_OWORD *)v9 + 3);
        v8[2] = v11;
        v13 = *((_OWORD *)v9 + 4);
        v8[3] = v12;
        v14 = *((_OWORD *)v9 + 5);
        v8[4] = v13;
        v15 = *((_OWORD *)v9 + 6);
        v8[5] = v14;
        v16 = *((_OWORD *)v9 + 7);
        v9 += 32;
        v8[6] = v15;
        v8 += 8;
        *(v8 - 1) = v16;
        --v7;
      }
      while ( v7 );
      v17 = *(_OWORD *)v9;
      v18 = v9[4];
      *v8 = v17;
      *((_DWORD *)v8 + 4) = v18;
      if ( (int)DataObj_SetGlobalWithIndex(a1, a2, v6, v5) < 0 )
        GlobalFree(v6);
    }
  }
}
