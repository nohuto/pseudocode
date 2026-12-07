/*
 * XREFs of SepReferenceTokenByHandle
 * Callers:
 *     NtQueryInformationToken
 *     NtQuerySecurityAttributesToken
 *     SeSetSessionIdTokenWithLinked
 * Callees:
 *     ObReferenceObjectByHandleWithTag
 *     SepReferenceTokenUsingPseudoHandle
 */

NTSTATUS __fastcall SepReferenceTokenByHandle(
        void *a1,
        ACCESS_MASK a2,
        KPROCESSOR_MODE a3,
        __int64 a4,
        PVOID *Object,
        _BYTE *a6,
        _QWORD *DominatesTrust)
{
  *a6 = 0;
  *DominatesTrust = 0LL;
  if ( (unsigned __int64)a1 + 6 > 2 )
  {
    return ObReferenceObjectByHandleWithTag(a1, a2, (POBJECT_TYPE)SeTokenObjectType, a3, 'trhS', Object, 0LL);
  }
  if ( (a2 & 0xFFFFFFE7) != 0 )
  {
    return STATUS_ACCESS_DENIED;
  }
  return SepReferenceTokenUsingPseudoHandle((__int64)a1, a2, (ULONG_PTR *)Object, a6, DominatesTrust);
}
