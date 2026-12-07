/*
 * XREFs of MmMapViewOfSection
 * Callers:
 *     AlpcpCreateView
 *     EtwpCoverageEnsureUserModeView
 *     MmCreatePeb
 *     MmMapApiSetView
 *     NtCreateIoRing
 *     NtGetNlsSectionPtr
 *     NtInitializeNlsFiles
 *     NtMapCMFModule
 *     PspMapSiloSharedDataView
 * Callees:
 *     memset
 *     MiMapParametersInitialize
 *     MiMapViewOfSection
 */

__int64 __fastcall MmMapViewOfSection(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int *a6,
        __int64 *a7,
        int a8,
        int a9,
        int a10)
{
  __int64 result; // rax
  __int64 v15[16]; // [rsp+40h] [rbp-88h] BYREF

  memset(v15, 0, sizeof(v15));
  result = MiMapParametersInitialize(v15, a1, a2, *a3, *a7, a9, a10, a4);
  if ( (int)result >= 0 )
  {
    result = MiMapViewOfSection(a1, (__int64)v15, (void **)a3, a5, a6, a8, 1);
    if ( (int)result < 0 )
    {
      if ( *a3 )
      {
        ++dword_140C6805C;
      }
      else
      {
        ++dword_140C68058;
      }
    }
    else
    {
      *a7 = v15[3];
      return (unsigned int)result;
    }
  }
  return result;
}
