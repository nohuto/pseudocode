/*
 * XREFs of ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x18002185C
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18001FF60 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18055B3B0 (-DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800219D4 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005854C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

void __fastcall CFSDropTarget::_AddDescriptionToDataObject(struct IShellFolder **this, int a2)
{
  UINT v4; // edx
  int v5; // ebx
  int v6; // r9d
  unsigned int v7; // esi
  struct IDataObject *v8; // rdi
  HGLOBAL v9; // rax
  void *v10; // rbx
  _OWORD *v11; // r8
  int *v12; // rax
  __int64 v13; // r9
  __int128 v14; // xmm1
  int v15; // ebx
  int v16; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[260]; // [rsp+24h] [rbp-434h] BYREF
  unsigned __int16 v18[266]; // [rsp+22Ch] [rbp-22Ch] BYREF

  if ( this[8] && a2 )
  {
    v16 = a2;
    memset_0(Buffer, 0, 0x410uLL);
    v4 = 0;
    v5 = a2 - 1;
    if ( v5 )
    {
      v15 = v5 - 1;
      if ( v15 )
      {
        if ( v15 == 2 )
          v4 = 49874;
      }
      else
      {
        v4 = 49873;
      }
    }
    else
    {
      v4 = 49872;
    }
    LoadStringW(g_hinst, v4, Buffer, 260);
    DisplayNameOfFolder(this[5], 1u, v18, v6);
    v7 = (unsigned __int16)g_cfDropDescription;
    v8 = (struct IDataObject *)this[8];
    v9 = GlobalAlloc(0x40u, 0x414uLL);
    v10 = v9;
    if ( v9 )
    {
      v11 = v9;
      v12 = &v16;
      v13 = 8LL;
      do
      {
        *v11 = *(_OWORD *)v12;
        v11[1] = *((_OWORD *)v12 + 1);
        v11[2] = *((_OWORD *)v12 + 2);
        v11[3] = *((_OWORD *)v12 + 3);
        v11[4] = *((_OWORD *)v12 + 4);
        v11[5] = *((_OWORD *)v12 + 5);
        v11[6] = *((_OWORD *)v12 + 6);
        v11 += 8;
        v14 = *((_OWORD *)v12 + 7);
        v12 += 32;
        *(v11 - 1) = v14;
        --v13;
      }
      while ( v13 );
      *v11 = *(_OWORD *)v12;
      *((_DWORD *)v11 + 4) = v12[4];
      if ( (int)DataObj_SetGlobalWithIndex(v8, v7, v10, 0) < 0 )
        GlobalFree(v10);
    }
  }
}
