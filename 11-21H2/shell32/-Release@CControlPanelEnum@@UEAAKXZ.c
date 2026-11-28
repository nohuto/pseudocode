/*
 * XREFs of ?Release@CControlPanelEnum@@UEAAKXZ @ 0x180102E40
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x180102BD8 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CControlPanelEnum@@W7EAAKXZ @ 0x1801422E0 (-Release@CControlPanelEnum@@W7EAAKXZ.c)
 * Callees:
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x180102E88 (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CControlPanelEnum::Release(CControlPanelEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CControlPanelEnum::~CControlPanelEnum(this);
    operator delete(this, 0xB0uLL);
  }
  return v2;
}
