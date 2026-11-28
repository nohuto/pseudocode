/*
 * XREFs of CreateFunctionDescriptorArray @ 0x1C002EF84
 * Callers:
 *     CdcCallback @ 0x1C002EC00 (CdcCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateFunctionDescriptorArray(unsigned __int8 a1, __int64 *a2)
{
  unsigned int v4; // ebx
  __int64 Pool2; // rax
  __int64 v6; // r8
  _BYTE *v7; // rcx
  unsigned __int8 i; // al

  v4 = 0;
  Pool2 = ExAllocatePool2(64LL, 80LL * a1, 1130525525LL);
  v6 = Pool2;
  if ( Pool2 )
  {
    v7 = (_BYTE *)Pool2;
    for ( i = 0; i < a1; v7 += 80 )
      *v7 = i++;
    *a2 = v6;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
