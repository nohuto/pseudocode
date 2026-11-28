/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802CDE80
 * Callers:
 *     _CFSIconOverlayManager::MaybeAddIconOverlayHandlersFromStateRepo_::_1_::dtor$4 @ 0x18015119F (_CFSIconOverlayManager--MaybeAddIconOverlayHandlersFromStateRepo_--_1_--dtor$4.c)
 *     __lambda_cbf65a7898a14a46ff967d121562a5cc_::operator()_::_1_::dtor$4 @ 0x1804E7D30 (__lambda_cbf65a7898a14a46ff967d121562a5cc_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>::~out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      CZeroInitNew::operator delete(v1);
  }
}
