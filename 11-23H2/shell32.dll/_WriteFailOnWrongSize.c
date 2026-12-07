/*
 * XREFs of ?_WriteFailOnWrongSize@@YAJPEAUIStream@@PEBXK@Z
 * Callers:
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _WriteFailOnWrongSize(struct IStream *a1, const void *a2, int a3)
{
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  result = ((__int64 (__fastcall *)(struct IStream *, const void *, __int64, int *))a1->lpVtbl->Write)(a1, a2, 4LL, &v4);
  if ( (int)result >= 0 )
  {
    return v4 != 4 ? 0x80004005 : 0;
  }
  return result;
}
