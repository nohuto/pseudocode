/*
 * XREFs of sub_180155EA4 @ 0x180155EA4
 * Callers:
 *     PackageFamilyNameFromProductId_0 @ 0x180156130 (PackageFamilyNameFromProductId_0.c)
 * Callees:
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     sub_180156044 @ 0x180156044 (sub_180156044.c)
 *     PackagePublisherIdFromPublisher_0 @ 0x180161B88 (PackagePublisherIdFromPublisher_0.c)
 */

__int64 __fastcall sub_180155EA4(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  unsigned int v6; // esi
  __int64 result; // rax
  __int64 v8; // r8
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax
  __int64 v12; // r12
  __int64 v13; // rcx
  unsigned int v14; // r14d
  __int64 v15; // rbx
  __int128 v16; // xmm0
  _OWORD *v17; // rdi
  unsigned int v18; // [rsp+20h] [rbp-B9h] BYREF
  unsigned int v19[3]; // [rsp+24h] [rbp-B5h] BYREF
  _OWORD v20[5]; // [rsp+30h] [rbp-A9h] BYREF
  _BYTE v21[32]; // [rsp+80h] [rbp-59h] BYREF
  _BYTE Src[80]; // [rsp+A0h] [rbp-39h] BYREF

  v19[0] = 37;
  v6 = 0;
  if ( !(unsigned __int8)sub_180156044(a1, v19, Src) )
    return 87LL;
  v8 = 40LL;
  v9 = v20;
  do
  {
    if ( v8 == -2147483606 )
      break;
    v10 = *(_WORD *)((char *)v9 + (char *)L"CN=" - (char *)v20);
    if ( !v10 )
      break;
    *v9++ = v10;
    --v8;
  }
  while ( v8 );
  v11 = v9 - 1;
  if ( v8 )
    v11 = v9;
  *v11 = 0;
  sub_18001C654(v20, 40LL, (__int64)Src);
  v18 = 14;
  result = PackagePublisherIdFromPublisher_0(v20, &v18, v21);
  if ( !(_DWORD)result )
  {
    v12 = v18;
    v13 = v19[0];
    v14 = 2 * (v18 + v19[0]) + 128;
    if ( *a3 >= v14 )
    {
      *(_DWORD *)a4 = 0;
      *(_DWORD *)(a4 + 4) = 11;
      v15 = 2 * v13;
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(a4 + 16) = a4 + 48;
      memcpy((void *)(a4 + 48), Src, 2 * v13);
      v16 = v20[0];
      v17 = (_OWORD *)(v15 + a4 + 48);
      *(_QWORD *)(a4 + 24) = v17;
      *v17 = v16;
      v17[1] = v20[1];
      v17[2] = v20[2];
      v17[3] = v20[3];
      v17[4] = v20[4];
      *(_QWORD *)(a4 + 32) = 0LL;
      *(_QWORD *)(a4 + 40) = v17 + 5;
      memcpy(v17 + 5, v21, 2 * v12);
    }
    else
    {
      v6 = 122;
    }
    *a3 = v14;
    return v6;
  }
  return result;
}
