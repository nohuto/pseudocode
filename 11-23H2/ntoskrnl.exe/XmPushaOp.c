/*
 * XREFs of XmPushaOp
 * Callers:
 *     XmEmulateStream
 * Callees:
 *     XmPushStack
 *     XmSetSourceValue
 */

_WORD *__fastcall XmPushaOp(__int64 a1)
{
  unsigned int v2; // edi
  _WORD *result; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 120) = *(_BYTE *)(a1 + 138) != 0 ? 3 : 1;
  v2 = 0;
  v4 = *(_DWORD *)(a1 + 40);
  do
  {
    if ( v2 == 4 )
    {
      XmSetSourceValue(a1, (unsigned __int16 *)&v4);
    }
    else
    {
      XmSetSourceValue(a1, (unsigned __int16 *)(a1 + 4 * (v2 + 6LL)));
    }
    result = XmPushStack(a1, *(_DWORD *)(a1 + 108));
    ++v2;
  }
  while ( v2 <= 7 );
  return result;
}
