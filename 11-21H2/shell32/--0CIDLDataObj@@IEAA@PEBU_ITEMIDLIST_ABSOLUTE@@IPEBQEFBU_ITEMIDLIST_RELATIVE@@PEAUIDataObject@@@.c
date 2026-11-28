/*
 * XREFs of ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18027B688
 * Callers:
 *     ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18027B8CC (-CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDa.c)
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180300B70 (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z @ 0x1800036F8 (-DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x18009E5D8 (IDLData_InitializeClipboardFormats.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18027C0B4 (-HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

struct IDataObject *__fastcall CIDLDataObj::CIDLDataObj(
        struct IDataObject *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE *const *a4,
        struct IDataObject *a5)
{
  void *v9; // rax
  void *v10; // rdi

  this[6].lpVtbl = 0LL;
  LOWORD(this[8].lpVtbl) = 0;
  this->lpVtbl = (struct IDataObjectVtbl *)&CIDLDataObj::`vftable'{for `IDataObject'};
  LOBYTE(this[4].lpVtbl) = 0;
  this[1].lpVtbl = (struct IDataObjectVtbl *)&CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  HIDWORD(this[4].lpVtbl) = 1;
  this[2].lpVtbl = (struct IDataObjectVtbl *)&CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  BYTE2(this[8].lpVtbl) = 1;
  this[3].lpVtbl = (struct IDataObjectVtbl *)&CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  memset_0(&this[9], 0, 0x7E0uLL);
  this[5].lpVtbl = (struct IDataObjectVtbl *)a5;
  if ( a5 )
    ((void (__fastcall *)(struct IDataObject *))a5->lpVtbl->AddRef)(a5);
  SHGetThreadRef((IUnknown **)&this[7]);
  IDLData_InitializeClipboardFormats();
  v9 = HIDA_Create(a2, a3, a4);
  v10 = v9;
  if ( v9 && (int)DataObj_SetGlobal(this, word_18075560E, v9) < 0 )
    GlobalFree(v10);
  return this;
}
