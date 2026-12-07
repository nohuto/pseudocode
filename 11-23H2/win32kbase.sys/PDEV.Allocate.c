/*
 * XREFs of ?Allocate@PDEV@@SAPEAV1@H@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 *     ?Allocate@?$CTypeIsolation@$0OAAAA@$0OAA@@NSInstrumentation@@IEAAPEAXXZ
 */

unsigned __int64 **__fastcall PDEV::Allocate(__int64 a1)
{
  int v1; // esi
  __int64 v2; // rcx
  unsigned __int64 **v3; // rax
  unsigned __int64 **v4; // rbx
  unsigned __int64 **v5; // rdi

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 6504LL) + 48LL);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = (unsigned __int64 **)NSInstrumentation::CTypeIsolation<917504,3584>::Allocate(v2);
  v4 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  v5 = v3;
  if ( !v1 && !AcquireReferenceCountedObjectHandle(1LL, v3, v3 + 440) )
  {
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<917504,3584>>(v4);
    return 0LL;
  }
  return v5;
}
