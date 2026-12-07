/*
 * XREFs of MiUnlockAndDereferenceNestedVad
 * Callers:
 *     MiMapViewOfDataSection
 *     MiReserveUserMemory
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_2563479867__private_IsEnabledNoReporting
 *     MiDereferenceVad
 *     MiUnlockNestedVad
 */

void __fastcall MiUnlockAndDereferenceNestedVad(PVOID P)
{
  int v2; // edi

  if ( (unsigned int)Feature_2563479867__private_IsEnabledNoReporting() )
  {
    MiUnlockNestedVad((__int64)P);
    v2 = MiDereferenceVad((__int64)P);
  }
  else
  {
    v2 = MiDereferenceVad((__int64)P);
    MiUnlockNestedVad((__int64)P);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(P, 0);
  }
}
