/*
 * XREFs of ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall CFSDropTarget::_AddDescriptionToDataObject(IUnknown **this, int a2)
{
  UINT v4; // edx
  int v5; // ebx
  __int16 v6; // si
  struct IDataObject *v7; // rdi
  HGLOBAL v8; // rax
  void *v9; // rbx
  _OWORD *v10; // r8
  int *v11; // rax
  __int64 v12; // r9
  __int128 v13; // xmm1
  int v14; // ebx
  int v15; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[260]; // [rsp+24h] [rbp-434h] BYREF
  unsigned __int16 v17[266]; // [rsp+22Ch] [rbp-22Ch] BYREF

  if ( this[8] && a2 )
  {
    v15 = a2;
    memset_0(Buffer, 0, 0x410uLL);
    v4 = 0;
    v5 = a2 - 1;
    if ( v5 )
    {
      v14 = v5 - 1;
      if ( v14 )
      {
        if ( v14 == 2 )
        {
          v4 = 49874;
        }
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
    DisplayNameOfFolder(this[5], 1u, v17);
    v6 = g_cfDropDescription;
    v7 = (struct IDataObject *)this[8];
    v8 = GlobalAlloc(0x40u, 0x414uLL);
    v9 = v8;
    if ( v8 )
    {
      v10 = v8;
      v11 = &v15;
      v12 = 8LL;
      do
      {
        *v10 = *(_OWORD *)v11;
        v10[1] = *((_OWORD *)v11 + 1);
        v10[2] = *((_OWORD *)v11 + 2);
        v10[3] = *((_OWORD *)v11 + 3);
        v10[4] = *((_OWORD *)v11 + 4);
        v10[5] = *((_OWORD *)v11 + 5);
        v10[6] = *((_OWORD *)v11 + 6);
        v10 += 8;
        v13 = *((_OWORD *)v11 + 7);
        v11 += 32;
        *(v10 - 1) = v13;
        --v12;
      }
      while ( v12 );
      *v10 = *(_OWORD *)v11;
      *((_DWORD *)v10 + 4) = v11[4];
      if ( (int)DataObj_SetGlobalWithIndex(v7, v6, v9) < 0 )
      {
        GlobalFree(v9);
      }
    }
  }
}
