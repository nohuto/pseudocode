/*
 * XREFs of ?Release@CEnumIDListBase@@UEAAKXZ @ 0x18030EC30
 * Callers:
 *     ?Release@CEnumIDListBase@@WBA@EAAKXZ @ 0x18016D360 (-Release@CEnumIDListBase@@WBA@EAAKXZ.c)
 *     ?Release@CFileAssocList@@UEAAKXZ @ 0x18034B9D0 (-Release@CFileAssocList@@UEAAKXZ.c)
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18047D8CC (-CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumIDListBase::Release(CEnumIDListBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CEnumIDListBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
