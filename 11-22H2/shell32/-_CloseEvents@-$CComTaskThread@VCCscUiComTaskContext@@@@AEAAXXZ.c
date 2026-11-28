/*
 * XREFs of ?_CloseEvents@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAXXZ @ 0x18029D858
 * Callers:
 *     ??1?$CComTaskThread@VCCscComTaskContext@@@@AEAA@XZ @ 0x180298120 (--1-$CComTaskThread@VCCscComTaskContext@@@@AEAA@XZ.c)
 *     ?_StartThread@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ @ 0x1802A0CE0 (-_StartThread@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJXZ.c)
 *     ??1?$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@XZ @ 0x1805407D8 (--1-$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@XZ.c)
 *     ?_StartThread@?$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ @ 0x180541B94 (-_StartThread@-$CComTaskThread@VCCscUiComTaskContext@@@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CComTaskThread<CCscUiComTaskContext>::_CloseEvents(_QWORD *a1)
{
  void *v2; // rcx
  BOOL result; // eax
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)a1[9];
  if ( v2 )
  {
    result = CloseHandle(v2);
    a1[9] = 0LL;
  }
  v4 = (void *)a1[10];
  if ( v4 )
  {
    result = CloseHandle(v4);
    a1[10] = 0LL;
  }
  v5 = (void *)a1[8];
  if ( v5 )
  {
    result = CloseHandle(v5);
    a1[8] = 0LL;
  }
  return result;
}
