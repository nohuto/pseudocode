/*
 * XREFs of XmCbwOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmCbwOp(__int64 a1)
{
  bool v1; // zf
  char *v2; // rax
  int v4; // edx

  v1 = *(_BYTE *)(a1 + 138) == 0;
  v2 = (char *)(a1 + 24);
  *(_QWORD *)(a1 + 88) = a1 + 24;
  if ( v1 )
  {
    v4 = (unsigned __int16)*v2;
    *(_DWORD *)(a1 + 120) = 1;
    return XmStoreResult(a1, v4);
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 3;
    return XmStoreResult(a1, *(__int16 *)v2);
  }
}
