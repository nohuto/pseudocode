/*
 * XREFs of ?Initialize@CMappingData@@QEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1805879AC
 * Callers:
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x18058CBD8 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FreeData@CMappingData@@AEAAXXZ @ 0x18058BD0C (-_FreeData@CMappingData@@AEAAXXZ.c)
 */

__int64 __fastcall CMappingData::Initialize(CMappingData *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx

  *((_DWORD *)a1 + 1) = a2;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*(_QWORD *)a3 + 24LL))(
         a3,
         a2,
         (_DWORD *)a1 + 4,
         (_DWORD *)a1 + 8,
         (_DWORD *)a1 + 10,
         (_DWORD *)a1 + 12,
         (_DWORD *)a1 + 6,
         (_DWORD *)a1 + 2,
         (_DWORD *)a1 + 13);
  if ( v4 < 0 )
    CMappingData::_FreeData(a1);
  else
    *(_BYTE *)a1 = 1;
  return (unsigned int)v4;
}
