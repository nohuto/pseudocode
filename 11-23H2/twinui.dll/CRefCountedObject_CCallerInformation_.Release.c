/*
 * XREFs of ?Release@?$CRefCountedObject@VCCallerInformation@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ
 */

__int64 __fastcall CRefCountedObject<CCallerInformation>::Release(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 72));
  if ( !v2 && a1 )
  {
    CCallerInformation::~CCallerInformation((LPVOID *)(a1 + 8));
    operator delete(a1);
  }
  return v2;
}
