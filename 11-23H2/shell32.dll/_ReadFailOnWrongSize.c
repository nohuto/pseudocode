/*
 * XREFs of ?_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z
 * Callers:
 *     ?_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z
 *     ?ReadDetailsContainerSizerValuesFromStream@@YAJPEAUIStream@@PEAK1@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _ReadFailOnWrongSize(struct IStream *a1, void *a2, int a3)
{
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  result = ((__int64 (__fastcall *)(struct IStream *, void *, __int64, int *))a1->lpVtbl->Read)(a1, a2, 4LL, &v4);
  if ( (int)result >= 0 )
  {
    return v4 != 4 ? 0x80004005 : 0;
  }
  return result;
}
