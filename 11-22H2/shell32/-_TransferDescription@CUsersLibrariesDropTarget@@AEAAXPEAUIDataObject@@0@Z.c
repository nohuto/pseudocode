/*
 * XREFs of ?_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z @ 0x1803B014C
 * Callers:
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803AF970 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005854C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CUsersLibrariesDropTarget::_TransferDescription(
        CUsersLibrariesDropTarget *this,
        struct IDataObject *a2,
        struct IDataObject *a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  _OWORD *v5; // rbx
  __int16 v6; // si
  HGLOBAL v7; // rax
  void *v8; // rdi
  _OWORD *v9; // r8
  __int64 v10; // rax
  __int128 v11; // xmm1
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h]
  int v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+4Ch] [rbp-14h]
  int v17; // [rsp+50h] [rbp-10h]

  v14 = 0LL;
  v16 = -1;
  v13 = g_cfDropDescription;
  v15 = 1;
  v17 = 1;
  lpVtbl = a2->lpVtbl;
  memset(&hMem, 0, sizeof(hMem));
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a2, &v13, &hMem) >= 0 )
  {
    v5 = GlobalLock(hMem.hBitmap);
    if ( v5 )
    {
      v6 = g_cfDropDescription;
      v7 = GlobalAlloc(0x40u, 0x414uLL);
      v8 = v7;
      if ( v7 )
      {
        v9 = v7;
        v10 = 8LL;
        do
        {
          *v9 = *v5;
          v9[1] = v5[1];
          v9[2] = v5[2];
          v9[3] = v5[3];
          v9[4] = v5[4];
          v9[5] = v5[5];
          v9[6] = v5[6];
          v9 += 8;
          v11 = v5[7];
          v5 += 8;
          *(v9 - 1) = v11;
          --v10;
        }
        while ( v10 );
        *v9 = *v5;
        *((_DWORD *)v9 + 4) = *((_DWORD *)v5 + 4);
        if ( (int)DataObj_SetGlobalWithIndex(a3, v6, v8) < 0 )
          GlobalFree(v8);
      }
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
}
