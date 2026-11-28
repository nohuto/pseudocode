/*
 * XREFs of GetSystemMetadataPathForPackage_0 @ 0x180019F40
 * Callers:
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     sub_180017FA8 @ 0x180017FA8 (sub_180017FA8.c)
 *     GetSystemMetadataPathForPackage @ 0x180019F30 (GetSystemMetadataPathForPackage.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     sub_18002B0BC @ 0x18002B0BC (sub_18002B0BC.c)
 *     sub_180087994 @ 0x180087994 (sub_180087994.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

signed int __fastcall GetSystemMetadataPathForPackage_0(LPCWCH lpString1, unsigned int *a2, _WORD *a3)
{
  int v6; // r8d
  unsigned __int64 v7; // rbp
  LPCWCH v8; // rax
  __int64 v9; // rdx
  NTSTATUS v10; // ecx
  __int64 v11; // rsi
  signed int result; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  PVOID v18; // r8
  __int64 v19; // rdi
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rcx
  __int64 v22; // r9
  _WORD *v23; // rdx
  char *v24; // r10
  __int16 v25; // ax
  _WORD *v26; // rax
  int v27; // ebx
  unsigned int v28; // ebx
  _WORD *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  PVOID P; // [rsp+30h] [rbp-148h] BYREF
  _QWORD v33[31]; // [rsp+38h] [rbp-140h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  if ( !lpString1 )
    return 87;
  memset(&v33[1], 0, 0xF0uLL);
  LODWORD(P) = 240;
  if ( (unsigned int)sub_18001FC10(lpString1) )
    return 87;
  if ( !a2 )
    return 87;
  v7 = *a2;
  if ( (_DWORD)v7 )
  {
    if ( !a3 )
      return 87;
  }
  v8 = lpString1;
  v9 = 128LL;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v9;
  }
  while ( v9 );
  v10 = -1073741811;
  if ( v9 )
    v10 = 0;
  v11 = 128 - v9;
  if ( !v9 )
  {
    result = RtlNtStatusToDosErrorNoTeb(v10);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  if ( (_DWORD)v7 && !a3 )
    return 87;
  P = 0LL;
  v33[0] = 0LL;
  v13 = sub_18002B0BC(
          (unsigned int)off_1801B6588,
          (unsigned int)v33,
          v6,
          (unsigned int)L"PackageRepositoryRoot",
          131353,
          (__int64)&P);
  v15 = v13;
  if ( v13 < 0 )
  {
    sub_180013598((int)retaddr, 33, (int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp", v13);
    sub_180087994(&P, v16, v17);
    return v15;
  }
  v18 = P;
  v19 = -1LL;
  do
    ++v19;
  while ( *((_WORD *)P + v19) );
  v20 = v19 + 1;
  if ( !a3 || (v21 = v7, v20 > v7) )
  {
    if ( v20 > 0xFFFFFFFF )
      LODWORD(v20) = -1;
    sub_180087994(&P, v14, P);
    v27 = 122;
    *a2 = v11 + v20 + 10;
    return v27;
  }
  v22 = 2147483646LL;
  if ( v7 - 1 > 0x7FFFFFFE )
  {
    v27 = -2147024809;
    if ( (_DWORD)v7 )
      *a3 = 0;
    goto LABEL_39;
  }
  v23 = a3;
  v24 = (char *)((_BYTE *)P - (_BYTE *)a3);
  do
  {
    if ( !v22 )
      break;
    v25 = *(_WORD *)((char *)v23 + (_QWORD)v24);
    if ( !v25 )
      break;
    *v23 = v25;
    --v22;
    ++v23;
    --v21;
  }
  while ( v21 );
  v26 = v23 - 1;
  v27 = -2147024774;
  if ( v21 )
  {
    v26 = v23;
    v27 = 0;
  }
  *v26 = 0;
  if ( !v21 )
  {
LABEL_39:
    sub_180013598((int)retaddr, 42, (int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp", v27);
    sub_180087994(&P, v30, v31);
    return v27;
  }
  if ( v18 )
    RtlFreeHeap(HeapHandle, 0, v18);
  v28 = v20 + v11 + 10;
  if ( *a2 >= v28 )
  {
    v29 = &a3[(unsigned int)v20];
    *(_OWORD *)(v29 - 1) = xmmword_18029AF58;
    *(_DWORD *)(v29 + 7) = 6029427;
    memcpy(v29 + 9, lpString1, 2 * v11 + 2);
    result = 0;
    *a2 = v28;
  }
  else
  {
    *a2 = v28;
    return 122;
  }
  return result;
}
