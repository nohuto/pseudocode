/*
 * XREFs of sub_18001C8A0 @ 0x18001C8A0
 * Callers:
 *     sub_18001C844 @ 0x18001C844 (sub_18001C844.c)
 * Callees:
 *     sub_18001C928 @ 0x18001C928 (sub_18001C928.c)
 *     sub_18007FA74 @ 0x18007FA74 (sub_18007FA74.c)
 */

__int64 __fastcall sub_18001C8A0(_DWORD *a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  int v5; // ebx
  int v6; // edi
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  LODWORD(v4) = *a1;
  v5 = (int)a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)sub_18007FA74(a1, v8);
    v11 = v4;
  }
  v9 = 0;
  v10 = 3;
  return sub_18001C928(
           v5 + 8,
           29741783,
           ((unsigned int)v4 >> 10) & 1,
           ((unsigned int)v4 >> 11) & 1,
           (__int64)&v9,
           v6,
           3);
}
