/*
 * XREFs of ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800CFAE0
 * Callers:
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z @ 0x1800698D4 (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AEAAJAEBU_GUID@@IPEAU2@H@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800C8730 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800CD208 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z @ 0x1801D5502 (-DeleteItem@CRegistryVerbArray@@QEAAHH@Z.c)
 *     wil::details::ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___::_ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___ @ 0x180581D58 (wil--details--ScopeExitFn__lambda_0b6f724195864f367f28e0599c8336f4___--_ScopeExitFn__lambda_0b6f.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbArray::_ReleaseItem(__int64 *p, void *pData)
{
  HKEY v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = (HKEY)p[1];
  if ( v3 )
  {
    RegCloseKey(v3);
    p[1] = 0LL;
  }
  v4 = (void *)p[19];
  if ( v4 )
  {
    DeleteObject(v4);
    p[19] = 0LL;
  }
  IUnknown_SetSite((IUnknown *)p[18], 0LL);
  v5 = p[18];
  p[18] = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  IUnknown_SetSite((IUnknown *)p[22], 0LL);
  v6 = *p;
  *p = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = p[22];
  p[22] = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = p[23];
  p[23] = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return 1LL;
}
