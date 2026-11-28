/*
 * XREFs of GetCurrentPackageFamilyName @ 0x18006E990
 * Callers:
 *     sub_180004B20 @ 0x180004B20 (sub_180004B20.c)
 *     sub_18006E398 @ 0x18006E398 (sub_18006E398.c)
 *     sub_180152750 @ 0x180152750 (sub_180152750.c)
 * Callees:
 *     sub_18006EA98 @ 0x18006EA98 (sub_18006EA98.c)
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

LONG __stdcall GetCurrentPackageFamilyName(UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v4; // ebx
  __int64 v5; // rsi
  int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // r15
  __int64 v9; // r8
  UINT32 v10; // ebp
  __int64 v12; // rbx
  __int64 v13; // rdx
  const void *v14; // rax
  size_t v15; // r8
  char v16; // [rsp+40h] [rbp+8h] BYREF

  if ( !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  sub_1800B8C70(&v16);
  if ( !qword_180383720 )
  {
    v4 = 15700;
LABEL_8:
    sub_180138300(&v16);
    return v4;
  }
  v5 = *(_QWORD *)(qword_180383718 + 96);
  v6 = *(unsigned __int16 *)(v5 + 44) >> 1;
  v7 = *(unsigned __int16 *)(v5 + 46) >> 1;
  v8 = v7;
  v9 = (unsigned int)(v6 - 1);
  v10 = v7 + v6;
  if ( *packageFamilyNameLength < v7 + v6 )
  {
    *packageFamilyNameLength = v10;
    v4 = 122;
    goto LABEL_8;
  }
  v12 = v9;
  memcpy(packageFamilyName, (const void *)((v5 + 56) & -(__int64)(*(_WORD *)(v5 + 44) != 0)), 2 * v9);
  packageFamilyName[v12] = 95;
  v14 = (const void *)sub_18006EA98(v5 + 24, v13, 2 * v8);
  memcpy(&packageFamilyName[v12 + 1], v14, v15);
  *packageFamilyNameLength = v10;
  sub_180138300(&v16);
  return 0;
}
