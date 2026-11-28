/*
 * XREFs of ?Release@CConflictInterrupt@@UEAAKXZ @ 0x18045F000
 * Callers:
 *     ?Release@CConflictInterrupt@@W7EAAKXZ @ 0x1801456C0 (-Release@CConflictInterrupt@@W7EAAKXZ.c)
 *     ?Release@CConflictInterrupt@@WBA@EAAKXZ @ 0x1801456E0 (-Release@CConflictInterrupt@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x180463E14 (-s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CConflictInterrupt@@AEAA@XZ @ 0x18045C74C (--1CConflictInterrupt@@AEAA@XZ.c)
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
