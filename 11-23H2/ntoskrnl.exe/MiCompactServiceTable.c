/*
 * XREFs of MiCompactServiceTable
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     KeCompactServiceTable
 *     MiSectionControlArea
 *     MiSetImageProtection
 *     RtlFindExportedRoutineByName
 */

__int64 __fastcall MiCompactServiceTable(__int64 a1)
{
  PVOID ExportedRoutineByName; // rsi
  unsigned int *v3; // r14
  PVOID v4; // rbp
  PVOID v5; // rdi
  unsigned int *v6; // r15
  PVOID v7; // r12
  int v8; // r13d
  int v10; // [rsp+60h] [rbp+8h]

  ExportedRoutineByName = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pServiceTable");
  if ( !ExportedRoutineByName )
  {
    return 3221225594LL;
  }
  v3 = (unsigned int *)RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pServiceLimit");
  if ( !v3 )
  {
    return 3221225594LL;
  }
  v4 = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pArgumentTable");
  if ( !v4 )
  {
    return 3221225594LL;
  }
  v5 = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pServiceTableFilter");
  if ( !v5 )
  {
    return 3221225594LL;
  }
  v6 = (unsigned int *)RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pServiceLimitFilter");
  if ( !v6 )
  {
    return 3221225594LL;
  }
  v7 = RtlFindExportedRoutineByName(*(PVOID *)(a1 + 48), "W32pArgumentTableFilter");
  if ( !v7 )
  {
    return 3221225594LL;
  }
  v8 = 4 * *v3;
  MiSetImageProtection(a1, (unsigned __int64)ExportedRoutineByName, v8, 4u);
  v10 = 4 * *v6;
  MiSetImageProtection(a1, (unsigned __int64)v5, v10, 4u);
  KeCompactServiceTable((ULONG_PTR)v5, (ULONG_PTR)v7, *v6, 3, *(_QWORD *)(a1 + 48));
  KeCompactServiceTable((ULONG_PTR)ExportedRoutineByName, (ULONG_PTR)v4, *v3, 1, *(_QWORD *)(a1 + 48));
  if ( *(_QWORD *)(MiSectionControlArea(*(_QWORD *)(a1 + 112)) + 144) )
  {
    MiSetImageProtection(a1, (unsigned __int64)ExportedRoutineByName, v8, 0x100u);
    MiSetImageProtection(a1, (unsigned __int64)v5, v10, 0x100u);
  }
  return 0LL;
}
