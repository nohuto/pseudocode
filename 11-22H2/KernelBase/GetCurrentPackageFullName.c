/*
 * XREFs of GetCurrentPackageFullName @ 0x1800133A0
 * Callers:
 *     sub_180004B20 @ 0x180004B20 (sub_180004B20.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 * Callees:
 *     sub_180014D78 @ 0x180014D78 (sub_180014D78.c)
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

LONG __stdcall GetCurrentPackageFullName(UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  LONG v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  UINT32 v10; // edi
  const void *v12; // rax
  size_t v13; // r9
  char v14; // [rsp+30h] [rbp+8h] BYREF

  if ( !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  sub_1800B8C70(&v14);
  if ( !qword_180383720 )
  {
    v6 = 15700;
LABEL_8:
    sub_180138300(&v14);
    return v6;
  }
  v7 = *(_QWORD *)(qword_180383718 + 96);
  v8 = *(unsigned __int16 *)(v7 + 54);
  v9 = v7 + 24;
  v10 = (unsigned int)v8 >> 1;
  if ( *packageFullNameLength < (unsigned int)v8 >> 1 )
  {
    *packageFullNameLength = v10;
    v6 = 122;
    goto LABEL_8;
  }
  v12 = (const void *)sub_180014D78(v9, v4, v5, v8);
  memcpy(packageFullName, v12, v13);
  *packageFullNameLength = v10;
  sub_180138300(&v14);
  return 0;
}
