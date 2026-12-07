/*
 * XREFs of ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z
 * Callers:
 *     ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z
 *     ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z
 * Callees:
 *     IsEqualGUID
 */

_BOOL8 __fastcall IsExpectedCLSID(const struct _GUID *const *a1, __int64 a2, struct _GUID *a3)
{
  _BOOL8 result; // rax
  __int64 v4; // r9
  int v5; // r9d

  result = 0LL;
  v4 = 0LL;
  do
  {
    if ( (unsigned int)v4 >= 3 )
    {
      break;
    }
    result = IsEqualGUID(&off_1806DF0A0[v4]->Data1, a3);
    v4 = (unsigned int)(v5 + 1);
  }
  while ( !result );
  return result;
}
