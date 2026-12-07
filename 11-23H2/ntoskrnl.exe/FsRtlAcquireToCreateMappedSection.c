/*
 * XREFs of FsRtlAcquireToCreateMappedSection
 * Callers:
 *     FsRtlCreateSectionForDataScan
 *     MiCallCreateSectionFilters
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     FsRtlAcquireFileExclusiveCommon
 */

__int64 __fastcall FsRtlAcquireToCreateMappedSection(
        struct _FILE_OBJECT *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        _DWORD *a6)
{
  char v6; // bp
  int v8; // edi
  PFAST_MUTEX *FsContext; // rbx
  _FAST_MUTEX *v11; // rcx
  __int64 v12[2]; // [rsp+30h] [rbp-48h] BYREF

  v6 = a2;
  *a5 = 0;
  *a6 = 0;
  *(_OWORD *)v12 = 0LL;
  LODWORD(v12[0]) = 16;
  v8 = FsRtlAcquireFileExclusiveCommon(a1, 1u, a2, a3, a4, (struct _DEVICE_OBJECT *)v12);
  if ( v8 >= 0 )
  {
    if ( (v6 & 0x44) != 0 )
    {
      FsContext = (PFAST_MUTEX *)a1->FsContext;
      if ( FsContext )
      {
        ExAcquireFastMutex(FsContext[6]);
        v11 = FsContext[6];
        *((_BYTE *)FsContext + 6) |= 0x10u;
        ExReleaseFastMutex(v11);
      }
    }
    if ( HIDWORD(v12[0]) >= 0xC )
    {
      *a5 = v12[1];
    }
    if ( HIDWORD(v12[0]) >= 0x10 )
    {
      *a6 = HIDWORD(v12[1]);
    }
  }
  return (unsigned int)v8;
}
