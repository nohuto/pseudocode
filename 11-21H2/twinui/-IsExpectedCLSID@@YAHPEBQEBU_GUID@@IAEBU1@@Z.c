/*
 * XREFs of ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x18032AB54
 * Callers:
 *     ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x18032A520 (-IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 *     ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x18032A694 (-IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsExpectedCLSID(const struct _GUID *const *a1, __int64 a2, const struct _GUID *a3)
{
  unsigned int v3; // ecx
  unsigned int i; // edx
  GUID *v5; // r9
  __int64 v6; // rax

  v3 = 0;
  for ( i = 0; i < 3; ++i )
  {
    v5 = off_1804524F0[i];
    v6 = *(_QWORD *)&v5->Data1 - *(_QWORD *)&a3->Data1;
    if ( *(_QWORD *)&v5->Data1 == *(_QWORD *)&a3->Data1 )
      v6 = *(_QWORD *)v5->Data4 - *(_QWORD *)a3->Data4;
    if ( !v6 )
      return 1;
  }
  return v3;
}
