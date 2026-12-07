/*
 * XREFs of PsReferenceProcessFilePointer
 * Callers:
 *     CmpCheckExeOwnerForPca
 *     DbgkCreateThread
 *     NtQueryInformationProcess
 *     PsCheckProcessFileSigningLevel
 *     PspCallProcessNotifyRoutines
 *     SepMandatorySubProcessToken
 *     SepVerifyDesktopAppxImage
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     MiReferenceControlAreaFileWithTag
 *     MiSectionControlArea
 */

__int64 __fastcall PsReferenceProcessFilePointer(_EX_RUNDOWN_REF *a1, unsigned __int64 *a2)
{
  _EX_RUNDOWN_REF *v2; // rdi
  __int64 Count; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 result; // rax

  v2 = a1 + 139;
  if ( ExAcquireRundownProtection_0(a1 + 139) )
  {
    Count = a1[163].Count;
    if ( Count )
    {
      v6 = MiSectionControlArea(Count);
      v7 = MiReferenceControlAreaFileWithTag(v6, 0x746C6644u);
      ExReleaseRundownProtection_0(v2);
      result = 0LL;
      *a2 = v7;
      return result;
    }
    ExReleaseRundownProtection_0(v2);
  }
  return 3221225473LL;
}
