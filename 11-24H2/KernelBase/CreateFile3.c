/*
 * XREFs of CreateFile3 @ 0x1801900F0
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 */

__int64 __fastcall CreateFile3(const WCHAR *a1, ACCESS_MASK a2, ULONG a3, int a4, __int64 a5)
{
  return CreateFileInternal(a1, a2, a3, a4, a5, 4);
}
