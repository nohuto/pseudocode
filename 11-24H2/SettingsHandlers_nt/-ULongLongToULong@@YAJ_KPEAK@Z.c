/*
 * XREFs of ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x18005B910
 * Callers:
 *     ?SetValue@CMyRegKey@@QEAAJPEBG0@Z @ 0x180298310 (-SetValue@CMyRegKey@@QEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongLongToULong(unsigned __int64 a1, unsigned int *a2)
{
  unsigned int v2; // r8d

  v2 = -1;
  if ( a1 <= 0xFFFFFFFF )
    v2 = a1;
  *a2 = v2;
  return a1 > 0xFFFFFFFF ? 0x80070216 : 0;
}
