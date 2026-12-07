/*
 * XREFs of ?Allocate@SURFACE@@SAPEAV1@_KG@Z
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 * Callees:
 *     ??$FreeIsolatedType@V?$CLookAsideTypeIsolation@$0DGAAA@$0DGA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 */

unsigned __int64 **__fastcall SURFACE::Allocate(__int64 a1)
{
  __int64 v1; // rcx
  unsigned __int64 **v2; // rax
  unsigned __int64 **v3; // rbx

  v1 = **(_QWORD **)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 6504LL);
  if ( !v1 )
  {
    return 0LL;
  }
  v2 = (unsigned __int64 **)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v1 + 48));
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  if ( !AcquireReferenceCountedObjectHandle(0LL, v2, v2 + 85) )
  {
    FreeIsolatedType<NSInstrumentation::CLookAsideTypeIsolation<221184,864>>(v3);
    return 0LL;
  }
  return v3;
}
