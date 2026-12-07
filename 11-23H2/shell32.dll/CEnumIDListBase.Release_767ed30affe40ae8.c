/*
 * XREFs of ?Release@CEnumIDListBase@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CEnumIDListBase@@WBA@EAAKXZ
 *     ?Release@CFileAssocList@@UEAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEnumIDListBase::Release(CEnumIDListBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CEnumIDListBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
