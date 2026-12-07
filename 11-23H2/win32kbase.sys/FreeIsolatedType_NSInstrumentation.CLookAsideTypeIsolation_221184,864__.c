/*
 * XREFs of ??$FreeIsolatedType@V?$CLookAsideTypeIsolation@$0DGAAA@$0DGA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ?Allocate@SURFACE@@SAPEAV1@_KG@Z
 *     ?Free@SURFACE@@SAXPEAV1@@Z
 * Callees:
 *     memset
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CLookAsideTypeIsolation<221184,864>>(void *a1)
{
  __int64 v2; // rdi

  v2 = **(_QWORD **)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL);
  if ( v2 )
  {
    memset(a1, 0, 0x360uLL);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 48), a1);
  }
}
