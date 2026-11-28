/*
 * XREFs of ?Release@CControlPanelEnum@@UEAAKXZ @ 0x1804AFF80
 * Callers:
 *     ?Release@CControlPanelEnum@@W7EAAKXZ @ 0x180177BA0 (-Release@CControlPanelEnum@@W7EAAKXZ.c)
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AE158 (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x1804ADE30 (--1CControlPanelEnum@@AEAA@XZ.c)
 */

__int64 __fastcall CControlPanelEnum::Release(CControlPanelEnum *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CControlPanelEnum::~CControlPanelEnum(this);
    operator delete(this);
  }
  return v2;
}
