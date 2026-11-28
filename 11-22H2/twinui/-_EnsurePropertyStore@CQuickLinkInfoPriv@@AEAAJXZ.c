/*
 * XREFs of ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18037B13C
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18037A428 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::_EnsurePropertyStore(void **ppv)
{
  HRESULT v1; // edi
  void *v3; // rcx
  void *v4; // rax
  void *v5; // rcx
  void *v6; // rax
  GUID fmtid; // [rsp+20h] [rbp-40h] BYREF
  DWORD pid; // [rsp+30h] [rbp-30h]
  __int16 v10; // [rsp+40h] [rbp-20h] BYREF
  int v11; // [rsp+48h] [rbp-18h]
  void *v12; // [rsp+50h] [rbp-10h]

  v1 = 0;
  if ( !*ppv )
  {
    v1 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( v1 >= 0 )
    {
      if ( *((_DWORD *)ppv + 16) )
      {
        v11 = *((_DWORD *)ppv + 16);
        v3 = *ppv;
        pid = PKEY_DataObjectFormat.pid;
        v4 = ppv[9];
        fmtid = PKEY_DataObjectFormat.fmtid;
        v10 = 4127;
        v12 = v4;
        v1 = (*(__int64 (__fastcall **)(void *, GUID *, __int16 *))(*(_QWORD *)v3 + 48LL))(v3, &fmtid, &v10);
        if ( v1 < 0 )
          goto LABEL_7;
      }
      if ( *((_DWORD *)ppv + 17) )
      {
        v11 = *((_DWORD *)ppv + 17);
        v5 = *ppv;
        pid = 7;
        v6 = ppv[10];
        fmtid = (GUID)PKEY_AppContract_SupportedFileTypes;
        v10 = 4127;
        v12 = v6;
        v1 = (*(__int64 (__fastcall **)(void *, GUID *, __int16 *))(*(_QWORD *)v5 + 48LL))(v5, &fmtid, &v10);
        if ( v1 < 0 )
LABEL_7:
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)ppv);
      }
    }
  }
  return (unsigned int)v1;
}
