/*
 * XREFs of ApiSetEditionQueryInertiaWorker
 * Callers:
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionQueryInertiaWorker(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( qword_1C028ED10 && (int)qword_1C028ED10() >= 0 && qword_1C028ED18 )
  {
    return (unsigned int)qword_1C028ED18(a1, a2);
  }
  return v2;
}
