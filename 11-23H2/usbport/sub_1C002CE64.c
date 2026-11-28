/*
 * XREFs of sub_1C002CE64 @ 0x1C002CE64
 * Callers:
 *     sub_1C0003810 @ 0x1C0003810 (sub_1C0003810.c)
 *     sub_1C0005A3C @ 0x1C0005A3C (sub_1C0005A3C.c)
 *     sub_1C000B980 @ 0x1C000B980 (sub_1C000B980.c)
 *     sub_1C001C340 @ 0x1C001C340 (sub_1C001C340.c)
 *     sub_1C001CA60 @ 0x1C001CA60 (sub_1C001CA60.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C002C8E4 @ 0x1C002C8E4 (sub_1C002C8E4.c)
 */

__int64 sub_1C002CE64(unsigned __int8 a1, __int128 *a2, __int64 a3, int a4, const char *a5, ...)
{
  int v5; // edi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int128 v12; // xmm0
  char v14[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h]
  int v16; // [rsp+50h] [rbp-B0h]
  int v17; // [rsp+54h] [rbp-ACh]
  char v18[1032]; // [rsp+58h] [rbp-A8h] BYREF
  __int16 WnodeEventItem; // [rsp+460h] [rbp+360h] BYREF
  __int128 v20; // [rsp+462h] [rbp+362h]
  _BYTE v21[44]; // [rsp+472h] [rbp+372h] BYREF
  __int16 v22; // [rsp+49Eh] [rbp+39Eh]
  va_list va; // [rsp+518h] [rbp+418h] BYREF

  va_start(va, a5);
  v5 = a1;
  v22 = 0;
  v20 = 0LL;
  v9 = -1073741823;
  memset(v21, 0, sizeof(v21));
  sub_1C001FA40(v14, 0, 0x414uLL);
  sub_1C002C8E4(v18, v10, v11, a5, va);
  if ( dword_1C0049790 && qword_1C00497B0 )
  {
    v12 = *a2;
    v17 = 0;
    *(_QWORD *)&v21[30] = v14;
    *(_QWORD *)((char *)&v20 + 6) = qword_1C00497B0;
    WnodeEventItem = 64;
    v15 = a3;
    v16 = a4;
    *(_DWORD *)v14 = v5;
    *(_DWORD *)&v21[38] = 1048;
    *(_DWORD *)&v21[26] = 1179648;
    BYTE2(v20) = v5;
    *(_OWORD *)&v21[6] = v12;
    return (unsigned int)IoWMIWriteEvent(&WnodeEventItem);
  }
  return v9;
}
