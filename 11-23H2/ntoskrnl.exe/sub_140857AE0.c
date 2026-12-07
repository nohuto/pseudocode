/*
 * XREFs of sub_140857AE0
 * Callers:
 *     ExpSetKernelDataProtection
 * Callees:
 *     sub_140857B2C
 */

__int64 __fastcall sub_140857AE0(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    v4 = *a1;
    sub_140857B2C(&v4);
    *a1 = v4;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
