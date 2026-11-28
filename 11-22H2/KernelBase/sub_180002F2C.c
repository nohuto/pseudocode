/*
 * XREFs of sub_180002F2C @ 0x180002F2C
 * Callers:
 *     sub_180002DE0 @ 0x180002DE0 (sub_180002DE0.c)
 *     sub_180166918 @ 0x180166918 (sub_180166918.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 */

__int64 __fastcall sub_180002F2C(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_QWORD *)sub_180002F8C(&hMem, a2, a3);
  v5 = v4;
  if ( a1 != v4 )
  {
    sub_180024FB8(a1, *v4);
    *v5 = 0LL;
  }
  if ( hMem )
    LocalFree(hMem);
  return *a1 == 0LL ? 0x8007000E : 0;
}
