/*
 * XREFs of ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x1804B3C80
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B42E0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180049A84 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CFSDropTargetHelper::AsyncDrop(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        struct IDataObject *a3,
        struct IDataObject *a4,
        struct IDataObject *a5)
{
  int v8; // ebx
  struct IDataObject *v10; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v11[4]; // [rsp+28h] [rbp-10h] BYREF

  v8 = SHILClone(Src, this);
  if ( v8 >= 0 )
  {
    v11[0] = 1;
    v10 = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 13);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (__int64 *)this + 13,
           (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
           &v10,
           v11);
    if ( v8 >= 0 )
    {
      v11[0] = 1;
      v10 = a5;
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 15);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (__int64 *)this + 15,
             (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v10,
             v11);
      if ( v8 >= 0 )
      {
        if ( !a4
          || (v11[0] = 1,
              v10 = a4,
              Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 14),
              v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     (__int64 *)this + 14,
                     (__int64)&GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                     &v10,
                     v11),
              v8 >= 0) )
        {
          if ( !SHCreateThread(CFSDropTargetHelper::s_DoDropThreadProc, this, 0x48u, 0LL) )
            return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)v8;
}
