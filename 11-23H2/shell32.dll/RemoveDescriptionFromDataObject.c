/*
 * XREFs of ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z
 * Callers:
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     memset_0
 */

void __fastcall RemoveDescriptionFromDataObject(struct IDataObject *a1, __int16 a2)
{
  HGLOBAL v4; // rax
  void *v5; // rbx
  __int64 v6; // rcx
  _OWORD *v7; // rdx
  int *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // eax
  int v18; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v19[1052]; // [rsp+24h] [rbp-424h] BYREF

  if ( a1 )
  {
    v18 = -1;
    memset_0(v19, 0, 0x410uLL);
    v4 = GlobalAlloc(0x40u, 0x414uLL);
    v5 = v4;
    if ( v4 )
    {
      v6 = 8LL;
      v7 = v4;
      v8 = &v18;
      do
      {
        v9 = *((_OWORD *)v8 + 1);
        *v7 = *(_OWORD *)v8;
        v10 = *((_OWORD *)v8 + 2);
        v7[1] = v9;
        v11 = *((_OWORD *)v8 + 3);
        v7[2] = v10;
        v12 = *((_OWORD *)v8 + 4);
        v7[3] = v11;
        v13 = *((_OWORD *)v8 + 5);
        v7[4] = v12;
        v14 = *((_OWORD *)v8 + 6);
        v7[5] = v13;
        v15 = *((_OWORD *)v8 + 7);
        v8 += 32;
        v7[6] = v14;
        v7 += 8;
        *(v7 - 1) = v15;
        --v6;
      }
      while ( v6 );
      v16 = *(_OWORD *)v8;
      v17 = v8[4];
      *v7 = v16;
      *((_DWORD *)v7 + 4) = v17;
      if ( (int)DataObj_SetGlobalWithIndex(a1, a2, v5) < 0 )
      {
        GlobalFree(v5);
      }
    }
  }
}
