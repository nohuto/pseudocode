/*
 * XREFs of sub_1800E5CA8 @ 0x1800E5CA8
 * Callers:
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 * Callees:
 *     sub_1800D9198 @ 0x1800D9198 (sub_1800D9198.c)
 *     sub_1800D91F4 @ 0x1800D91F4 (sub_1800D91F4.c)
 *     sub_1800E2C14 @ 0x1800E2C14 (sub_1800E2C14.c)
 *     sub_1800E2C78 @ 0x1800E2C78 (sub_1800E2C78.c)
 *     sub_1800E6D40 @ 0x1800E6D40 (sub_1800E6D40.c)
 */

__int64 __fastcall sub_1800E5CA8(__int64 a1)
{
  int v2; // edx
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  __int64 result; // rax

  v3 = *(_DWORD *)sub_1800E6D40(a1 + 88);
  if ( !v3 )
  {
    sub_1800E2C78((__int64 *)a1, v2);
    goto LABEL_9;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
LABEL_9:
    sub_1800D91F4((__int64 *)a1, v2);
    goto LABEL_10;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    sub_1800E2C14((__int64 *)a1, v2);
    goto LABEL_7;
  }
  if ( v5 == 1 )
LABEL_7:
    sub_1800D9198(a1, v2);
LABEL_10:
  result = *(_QWORD *)(a1 + 192);
  if ( result )
    *(_QWORD *)(a1 + 192) = --result;
  else
    *(_BYTE *)(a1 + 88) = 1;
  return result;
}
