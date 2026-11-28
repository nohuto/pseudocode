/*
 * XREFs of ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803810A8
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803732E0 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x18037A9E8 (-_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ.c)
 */

void __fastcall COperationStatusService::_SetDisplayModeAllTiles(COperationStatusService *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  bool Selected; // si
  unsigned __int64 v6; // rbx
  int i; // eax
  __int64 *v8; // rcx
  __int64 v9; // rdx
  ULONGLONG *v10; // rcx

  v1 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v3 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    Selected = DirectUI::Element::GetSelected(Descendent);
    v6 = 0LL;
    for ( i = 0; v6 < *((_QWORD *)this + 19); ++v6 )
    {
      if ( i < 0 )
        break;
      v8 = *(__int64 **)(*((_QWORD *)this + 18) + 8 * v6);
      v9 = *v8;
      LOBYTE(v9) = Selected;
      i = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v8 + 144))(v8, v9);
    }
    v10 = (ULONGLONG *)((char *)this + 256);
    if ( *((_BYTE *)this + 247) )
      *((_DWORD *)this + 68) += COperationManagerTelemetry::_GetDeltaTime(v10);
    else
      *((_DWORD *)this + 67) += COperationManagerTelemetry::_GetDeltaTime(v10);
    *((_BYTE *)this + 247) = Selected;
  }
  COperationStatusService::_OnTileSizeChange(this);
}
