/*
 * XREFs of ?_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1803D2C70
 * Callers:
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1803D23D8 (-_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CCommandModuleInner::_StartRefreshEvent(CCommandModuleInner *this)
{
  void **v1; // rbx
  void *v3; // rcx

  v1 = (void **)((char *)this + 280);
  v3 = (void *)*((_QWORD *)this + 35);
  if ( v3
    || (IUnknown_QueryService(
          *((IUnknown **)this + 27),
          &IID_ITrackEvents,
          &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
          v1),
        (v3 = *v1) != 0LL) )
  {
    (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
      v3,
      L"FolderBandModuleInner",
      0LL,
      0LL);
  }
}
