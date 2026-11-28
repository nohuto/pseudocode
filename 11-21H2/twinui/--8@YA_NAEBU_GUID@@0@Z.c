/*
 * XREFs of ??8@YA_NAEBU_GUID@@0@Z @ 0x1800E1DCC
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_N@Z @ 0x180345F18 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEA_.c)
 * Callees:
 *     <none>
 */

bool __cdecl operator==(const GUID *guidOne, const GUID *guidOther)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)&guidOne->Data1 - *(_QWORD *)&guidOther->Data1;
  if ( *(_QWORD *)&guidOne->Data1 == *(_QWORD *)&guidOther->Data1 )
    v2 = *(_QWORD *)guidOne->Data4 - *(_QWORD *)guidOther->Data4;
  return v2 == 0;
}
