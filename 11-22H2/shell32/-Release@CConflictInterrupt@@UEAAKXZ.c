/*
 * XREFs of ?Release@CConflictInterrupt@@UEAAKXZ @ 0x1801CB320
 * Callers:
 *     ?Release@CConflictInterrupt@@W7EAAKXZ @ 0x18017AB90 (-Release@CConflictInterrupt@@W7EAAKXZ.c)
 *     ?Release@CConflictInterrupt@@WBA@EAAKXZ @ 0x18017ABB0 (-Release@CConflictInterrupt@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1804EBCDC (-s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CConflictInterrupt@@AEAA@XZ @ 0x1804E4910 (--1CConflictInterrupt@@AEAA@XZ.c)
 */

__int64 __fastcall CConflictInterrupt::Release(CConflictInterrupt *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CConflictInterrupt::~CConflictInterrupt(this);
    operator delete(this);
  }
  return v2;
}
