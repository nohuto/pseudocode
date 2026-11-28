/*
 * XREFs of ?CaseInsensitiveEquals@String@Common@@SAHPEBG0@Z @ 0x18003721C
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180013F48 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x1800370AC (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     GetExtensionProgIds @ 0x1801258A0 (GetExtensionProgIds.c)
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x180037810 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveEquals(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = 0;
  if ( a1 && a2 )
  {
    v3 = CompareStringOrdinalNullTerminated(a1, a2, 1LL);
  }
  else
  {
    SetLastError_0(0x57u);
    v3 = 0;
  }
  LOBYTE(v2) = v3 == 2;
  return v2;
}
