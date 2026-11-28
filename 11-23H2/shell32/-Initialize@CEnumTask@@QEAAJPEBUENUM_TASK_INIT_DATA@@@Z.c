/*
 * XREFs of ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x18057BC24
 * Callers:
 *     CEnumTask_CreateInstance @ 0x180581214 (CEnumTask_CreateInstance.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180052E00 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAPEAPEAVCMarshalStream@CMarshaledInterface@@XZ @ 0x180061D04 (-ReleaseAndGetAddressOf@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAPEAPEA.c)
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18006CB5C (-IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800AC6E0 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x18034F9F4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     IItemFilter_ResolveFilters @ 0x180568A74 (IItemFilter_ResolveFilters.c)
 *     ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x180579D54 (-CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CEnumTask::Initialize(CEnumTask *this, const struct ENUM_TASK_INIT_DATA *a2)
{
  int v4; // edi
  const struct _ITEMIDLIST_RELATIVE *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  struct IUnknown *v8; // rcx
  __int64 *AddressOf; // rax
  __int64 v10; // rcx
  struct IShellFolder *v11; // rdx
  struct IShellFolder *ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-28h] BYREF

  v4 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 2), (struct _ITEMIDLIST_RELATIVE **)this + 11);
  if ( v4 >= 0 )
  {
    if ( !CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 13, 128) || !CDSA_Base<tagITEMKEY>::Create((HDSA *)this + 14, 32) )
      return (unsigned int)-2147024882;
    v4 = SHBindToObject(
           0LL,
           *((LPCITEMIDLIST *)this + 11),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&ppv);
    if ( v4 >= 0 )
    {
      if ( CanFolderApplyItemFilter(ppv) )
      {
        IUnknown_Set((IUnknown **)this + 12, *((IUnknown **)a2 + 9));
      }
      else
      {
        v4 = IItemFilter_ResolveFilters(*((struct IItemFilter **)a2 + 9), (_QWORD *)this + 12);
        if ( v4 < 0 )
        {
LABEL_16:
          ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
          return (unsigned int)v4;
        }
      }
      v5 = *(const struct _ITEMIDLIST_RELATIVE **)a2;
      *((_QWORD *)this + 28) = *(_QWORD *)a2;
      (*(void (__fastcall **)(const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v5 + 8LL))(v5);
      *((_DWORD *)this + 42) = *((_DWORD *)a2 + 16);
      *((_DWORD *)this + 43) = *((_DWORD *)a2 + 2);
      *((_DWORD *)this + 36) = *((_DWORD *)a2 + 14);
      *((_DWORD *)this + 37) = *((_DWORD *)a2 + 15);
      *((_DWORD *)this + 58) = *((_DWORD *)a2 + 26);
      *((_QWORD *)this + 17) = *((_QWORD *)a2 + 11);
      v6 = *((_QWORD *)a2 + 3);
      *((_QWORD *)this + 15) = v6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v7 = *((_QWORD *)a2 + 10);
      if ( v7 )
      {
        *((_QWORD *)this + 16) = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      v8 = (struct IUnknown *)*((_QWORD *)a2 + 12);
      if ( v8 )
      {
        if ( (int)IUnknown_ServiceExists(v8, &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33) >= 0 )
          *((_DWORD *)this + 43) |= 0x20u;
        v14 = *((_QWORD *)a2 + 12);
        v15 = 1;
        AddressOf = Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::ReleaseAndGetAddressOf((__int64 *)this + 10);
        Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          AddressOf,
          (__int64)&GUID_000214e3_0000_0000_c000_000000000046,
          &v14,
          &v15);
      }
      v10 = *((_QWORD *)a2 + 6);
      *((_QWORD *)this + 20) = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v11 = ppv;
      *((PROPERTYKEY *)this + 10) = PKEY_Null;
      GetStackedKeyFromIDList(0LL, v11, (struct _tagpropertykey *)this + 10);
      goto LABEL_16;
    }
  }
  return (unsigned int)v4;
}
