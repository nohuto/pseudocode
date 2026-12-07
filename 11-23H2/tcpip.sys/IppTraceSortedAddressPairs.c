/*
 * XREFs of IppTraceSortedAddressPairs
 * Callers:
 *     IppCreateSortedAddressPairs
 *     IppCreateSortedAddressPairsEx
 * Callees:
 *     __security_check_cookie
 *     IppCompareSortAddressInfo
 *     McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer
 */

unsigned int __fastcall IppTraceSortedAddressPairs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        char a6)
{
  unsigned int *v6; // rbx
  unsigned int result; // eax
  unsigned int *v9; // rdi
  char *v10; // rcx
  __int64 v11; // rsi
  char *v12; // r15
  const char *v13; // rbp
  __int64 v14; // rax
  __int128 *v15; // r11
  __int64 v16; // rax
  __int128 *v17; // r10
  __int64 v18; // [rsp+28h] [rbp-C0h]
  __int64 v19; // [rsp+38h] [rbp-B0h]
  int v20; // [rsp+70h] [rbp-78h] BYREF
  __int64 v21; // [rsp+78h] [rbp-70h]
  __int128 v22; // [rsp+80h] [rbp-68h] BYREF
  __int64 v23; // [rsp+90h] [rbp-58h]
  int v24; // [rsp+98h] [rbp-50h]

  v20 = 0;
  v23 = 0LL;
  v24 = 0;
  v6 = a4;
  v21 = a2;
  v22 = 0LL;
  LOWORD(v22) = 23;
  result = a5 - 1;
  if ( a5 != 1 )
  {
    v9 = a4 + 2;
    v10 = (char *)(a3 + 8);
    v11 = result;
    do
    {
      v12 = v10 + 44;
      result = IppCompareSortAddressInfo(v10, v10 + 44, &v20);
      if ( (unk_1C0222705 & 0x20) != 0 )
      {
        v13 = "D";
        if ( (v20 & 0xF00) != 0 )
        {
          v13 = "S";
        }
        v14 = *v9;
        if ( (_DWORD)v14 == -1 )
        {
          v15 = &v22;
        }
        else
        {
          v15 = (__int128 *)(a1 + 28 * v14);
        }
        v16 = *v6;
        if ( (_DWORD)v16 == -1 )
        {
          v17 = &v22;
        }
        else
        {
          v17 = (__int128 *)(a1 + 28 * v16);
        }
        v19 = v21 + 28LL * v9[1];
        v18 = v21 + 28LL * v6[1];
        result = McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer(
                   v18,
                   v19,
                   (unsigned __int8)v20 >> 4,
                   v20 & 0xF,
                   (__int64)v17,
                   v18,
                   (__int64)v15,
                   v19,
                   a6,
                   v13,
                   (unsigned __int8)v20 >> 4,
                   v20 & 0xF,
                   v20);
      }
      v9 += 2;
      v6 += 2;
      v10 = v12;
      --v11;
    }
    while ( v11 );
  }
  return result;
}
