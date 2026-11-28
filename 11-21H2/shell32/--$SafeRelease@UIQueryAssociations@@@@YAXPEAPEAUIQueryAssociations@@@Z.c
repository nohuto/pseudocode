/*
 * XREFs of ??$SafeRelease@UIQueryAssociations@@@@YAXPEAPEAUIQueryAssociations@@@Z @ 0x18002E0C8
 * Callers:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18002E068 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x1805F84EC (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IQueryAssociations>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
