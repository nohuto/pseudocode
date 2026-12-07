/*
 * XREFs of XmCwdOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmCwdOp(__int64 a1)
{
  bool v1; // zf
  int v3; // edx

  v1 = *(_BYTE *)(a1 + 138) == 0;
  *(_QWORD *)(a1 + 88) = a1 + 32;
  if ( v1 )
  {
    v3 = (unsigned __int16)(*(__int16 *)(a1 + 24) >> 15);
    *(_DWORD *)(a1 + 120) = 1;
    return XmStoreResult(a1, v3);
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 3;
    return XmStoreResult(a1, *(int *)(a1 + 24) >> 31);
  }
}
