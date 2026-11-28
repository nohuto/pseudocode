/*
 * XREFs of ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x180321D34
 * Callers:
 *     ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1803216E4 (-IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 *     ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x180321858 (-IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsExpectedCLSID(const struct _GUID *const *a1, __int64 a2, const struct _GUID *a3)
{
  __int64 result; // rax
  __int64 i; // rcx
  GUID *v5; // rdx
  __int64 v6; // rax

  result = 0LL;
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    v5 = off_180455B10[i];
    v6 = *(_QWORD *)&v5->Data1 - *(_QWORD *)&a3->Data1;
    if ( *(_QWORD *)&v5->Data1 == *(_QWORD *)&a3->Data1 )
      v6 = *(_QWORD *)v5->Data4 - *(_QWORD *)a3->Data4;
    if ( !v6 )
      return 1LL;
    result = 0LL;
  }
  return result;
}
