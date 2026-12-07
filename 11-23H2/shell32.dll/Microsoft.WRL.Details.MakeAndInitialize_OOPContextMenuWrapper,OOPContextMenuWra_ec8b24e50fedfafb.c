/*
 * XREFs of ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z
 * Callees:
 *     ??0OOPContextMenuWrapper@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@OOPContextMenuWrapper@@QEAAJU_GUID@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OOPContextMenuWrapper,OOPContextMenuWrapper,_GUID const &>(
        OOPContextMenuWrapper **a1,
        struct _GUID *a2)
{
  void *v4; // rax
  int v5; // edi
  OOPContextMenuWrapper *v6; // rbx
  struct _GUID v8; // [rsp+20h] [rbp-28h] BYREF
  void *v9; // [rsp+50h] [rbp+8h] BYREF
  OOPContextMenuWrapper *v10; // [rsp+60h] [rbp+18h] BYREF
  void *v11; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  v10 = (OOPContextMenuWrapper *)v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v9);
    return (unsigned int)v5;
  }
  v11 = v4;
  v6 = OOPContextMenuWrapper::OOPContextMenuWrapper((OOPContextMenuWrapper *)v4);
  v10 = v6;
  v9 = 0LL;
  v8 = *a2;
  v5 = OOPContextMenuWrapper::RuntimeClassInitialize(v6, &v8);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    goto LABEL_5;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(OOPContextMenuWrapper *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  *a1 = v6;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
