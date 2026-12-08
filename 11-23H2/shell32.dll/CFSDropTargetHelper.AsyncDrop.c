/*
 * XREFs of ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFSDropTargetHelper::AsyncDrop(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        struct IUnknown *a3,
        struct IUnknown *a4,
        struct IShellFolder2 *a5)
{
  int v8; // ebx
  struct IUnknown *v10; // [rsp+20h] [rbp-28h] BYREF
  int v11; // [rsp+28h] [rbp-20h] BYREF

  v8 = SHILClone(Src, this);
  if ( v8 >= 0 )
  {
    v11 = 1;
    v10 = a3;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 13);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (struct IUnknown *)this + 13,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v10,
           &v11);
    if ( v8 >= 0 )
    {
      v11 = 1;
      v10 = (struct IUnknown *)a5;
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 15);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (struct IUnknown *)this + 15,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v10,
             &v11);
      if ( v8 >= 0 )
      {
        if ( !a4
          || (v11 = 1,
              v10 = a4,
              Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 14),
              v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     (struct IUnknown *)this + 14,
                     &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                     &v10,
                     &v11),
              v8 >= 0) )
        {
          if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CFSDropTargetHelper::s_DoDropThreadProc, this, 0x48u, 0LL) )
          {
            return (unsigned int)-2147024882;
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
