/*
 * XREFs of ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18062D550
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x18006112C (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180061500 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetItemFromObject @ 0x1800ABC20 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180577D70 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x180628824 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 */

__int64 __fastcall CLibraryDropTarget::DragEnter(
        CLibraryDropTarget *this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IUnknown *v7; // rdx
  __int16 v8; // si
  struct IDataObject *v9; // rdi
  HGLOBAL v10; // rax
  void *v11; // rbx
  _OWORD *v12; // r8
  int *v13; // rax
  __int64 v14; // r9
  __int128 v15; // xmm1
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v21[526]; // [rsp+44h] [rbp-BCh] BYREF

  CIDLDropTarget::DragEnter(this, a2, a3, a4, a5);
  *a5 = 0;
  if ( SHGetItemFromObject(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (int)SHGetTargetItem((struct IShellItem *)ppv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk) >= 0 )
    {
      IUnknown_Set((IUnknown **)&ppv, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( (unsigned int)IsValidLibraryLocation((struct IShellItem *)ppv) )
    {
      v7 = (IUnknown *)ppv;
      *a5 = 4;
      IUnknown_Set((IUnknown **)this + 10, v7);
      v20 = 4;
      memset_0(v21, 0, 0x410uLL);
      if ( (int)LoadCustomMessageForItem(g_hinst, *((struct IShellItem **)this + 11), 0, 0x874Du, v17, v21) >= 0 )
      {
        v8 = g_cfDropDescription;
        v9 = (struct IDataObject *)*((_QWORD *)this + 7);
        v10 = GlobalAlloc(0x40u, 0x414uLL);
        v11 = v10;
        if ( v10 )
        {
          v12 = v10;
          v13 = &v20;
          v14 = 8LL;
          do
          {
            *v12 = *(_OWORD *)v13;
            v12[1] = *((_OWORD *)v13 + 1);
            v12[2] = *((_OWORD *)v13 + 2);
            v12[3] = *((_OWORD *)v13 + 3);
            v12[4] = *((_OWORD *)v13 + 4);
            v12[5] = *((_OWORD *)v13 + 5);
            v12[6] = *((_OWORD *)v13 + 6);
            v12 += 8;
            v15 = *((_OWORD *)v13 + 7);
            v13 += 32;
            *(v12 - 1) = v15;
            --v14;
          }
          while ( v14 );
          *v12 = *(_OWORD *)v13;
          *((_DWORD *)v12 + 4) = v13[4];
          if ( (int)DataObj_SetGlobalWithIndex(v9, v8, v11) < 0 )
            GlobalFree(v11);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
