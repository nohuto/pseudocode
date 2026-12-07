/*
 * XREFs of NtGdiPlgBlt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GrePlgBlt
 *     memmove
 */

__int64 __fastcall NtGdiPlgBlt(
        __int64 a1,
        const void *a2,
        __int64 a3,
        LONG a4,
        LONG a5,
        int a6,
        int a7,
        HSURF a8,
        int a9,
        int a10,
        int a11)
{
  _BYTE v15[24]; // [rsp+90h] [rbp-48h] BYREF

  if ( ((unsigned __int8)a2 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  memmove(v15, a2, 0x18uLL);
  return GrePlgBlt(a1, (__int64)v15, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}
