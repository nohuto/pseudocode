/*
 * XREFs of sub_180041F1C @ 0x180041F1C
 * Callers:
 *     sub_180005334 @ 0x180005334 (sub_180005334.c)
 *     sub_18000A55C @ 0x18000A55C (sub_18000A55C.c)
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     sub_180016694 @ 0x180016694 (sub_180016694.c)
 *     sub_18002B300 @ 0x18002B300 (sub_18002B300.c)
 *     sub_180041B14 @ 0x180041B14 (sub_180041B14.c)
 *     sub_180041E5C @ 0x180041E5C (sub_180041E5C.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_180073760 @ 0x180073760 (sub_180073760.c)
 *     sub_18007384C @ 0x18007384C (sub_18007384C.c)
 *     sub_180073948 @ 0x180073948 (sub_180073948.c)
 *     sub_180076344 @ 0x180076344 (sub_180076344.c)
 *     sub_1800764A4 @ 0x1800764A4 (sub_1800764A4.c)
 *     sub_18007FC34 @ 0x18007FC34 (sub_18007FC34.c)
 *     sub_18007FCD8 @ 0x18007FCD8 (sub_18007FCD8.c)
 *     sub_18007FD58 @ 0x18007FD58 (sub_18007FD58.c)
 *     sub_180080CF4 @ 0x180080CF4 (sub_180080CF4.c)
 *     sub_1800848B8 @ 0x1800848B8 (sub_1800848B8.c)
 *     sub_18008759C @ 0x18008759C (sub_18008759C.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     IncrementPackageStatusVersion_0 @ 0x1800A9A2C (IncrementPackageStatusVersion_0.c)
 *     sub_1800A9F74 @ 0x1800A9F74 (sub_1800A9F74.c)
 *     AddExtensionProgId @ 0x1800AA820 (AddExtensionProgId.c)
 *     sub_1800B8C48 @ 0x1800B8C48 (sub_1800B8C48.c)
 *     pfnti @ 0x180136CE0 (pfnti.c)
 *     sub_180136D30 @ 0x180136D30 (sub_180136D30.c)
 *     sub_180138F0C @ 0x180138F0C (sub_180138F0C.c)
 *     sub_180138F90 @ 0x180138F90 (sub_180138F90.c)
 *     sub_1801390AC @ 0x1801390AC (sub_1801390AC.c)
 *     sub_180139220 @ 0x180139220 (sub_180139220.c)
 *     sub_18013A714 @ 0x18013A714 (sub_18013A714.c)
 *     sub_18013A964 @ 0x18013A964 (sub_18013A964.c)
 *     sub_18013AA60 @ 0x18013AA60 (sub_18013AA60.c)
 *     sub_18013AD84 @ 0x18013AD84 (sub_18013AD84.c)
 *     sub_18013AE44 @ 0x18013AE44 (sub_18013AE44.c)
 *     DeletePackageDependency @ 0x180157910 (DeletePackageDependency.c)
 *     TryCreatePackageDependency @ 0x1801582B0 (TryCreatePackageDependency.c)
 *     sub_1801628A0 @ 0x1801628A0 (sub_1801628A0.c)
 * Callees:
 *     <none>
 */

_RTL_SRWLOCK **__fastcall sub_180041F1C(_RTL_SRWLOCK **a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK **result; // rax

  RtlAcquireSRWLockExclusive(a2);
  result = a1;
  *a1 = a2;
  return result;
}
