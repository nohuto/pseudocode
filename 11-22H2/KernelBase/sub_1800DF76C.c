/*
 * XREFs of sub_1800DF76C @ 0x1800DF76C
 * Callers:
 *     sub_1800E666C @ 0x1800E666C (sub_1800E666C.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     ReadProcessMemory @ 0x1800598E0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D7FB4 @ 0x1800D7FB4 (sub_1800D7FB4.c)
 *     sub_1800D80AC @ 0x1800D80AC (sub_1800D80AC.c)
 *     sub_1800D831C @ 0x1800D831C (sub_1800D831C.c)
 *     sub_1800E58D0 @ 0x1800E58D0 (sub_1800E58D0.c)
 *     sub_1800E5C50 @ 0x1800E5C50 (sub_1800E5C50.c)
 *     sub_1800E6030 @ 0x1800E6030 (sub_1800E6030.c)
 *     sub_1800E65F8 @ 0x1800E65F8 (sub_1800E65F8.c)
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 */

__int64 __fastcall sub_1800DF76C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, LPCVOID lpBaseAddress)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ebx
  int v12; // edx
  HANDLE v14; // rcx
  SIZE_T v15; // r14
  void *v16; // rax
  __int64 v17; // rbx
  int v18; // edx
  int v19; // eax
  int v20; // r9d
  __int64 v21; // rax
  SIZE_T nSize; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v23[8]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  char v26; // [rsp+50h] [rbp-B0h]
  _BYTE v27[160]; // [rsp+60h] [rbp-A0h] BYREF
  int Buffer; // [rsp+100h] [rbp+0h] BYREF
  char v29; // [rsp+104h] [rbp+4h]
  _UNKNOWN *retaddr; // [rsp+148h] [rbp+48h]

  *(_DWORD *)a1 = *(_DWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 20) = *(_OWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 60);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_BYTE *)(a1 + 40) = 3;
  *(_WORD *)(a1 + 42) = *(_WORD *)(a4 + 24);
  sub_1800D7FB4((__int64)v27, a3);
  v9 = *(_QWORD *)(a4 + 8);
  if ( v9 )
  {
    v10 = *(_QWORD *)(a4 + 16);
    if ( v10 )
    {
      sub_1800D80AC((__int64)v23, v9, v10);
      v11 = sub_1800E58D0(v23);
      if ( v11 < 0 )
      {
        v12 = 37;
LABEL_5:
        sub_180013598((int)retaddr, v12, (int)"mincore\\testinproduction\\include\\tip_recovery.h", v11);
        return (unsigned int)v11;
      }
      if ( !(unsigned __int8)sub_1800E65F8(a3, v24, v25 - v24) )
      {
        v11 = -2147024882;
        v12 = 38;
        goto LABEL_5;
      }
    }
  }
  if ( lpBaseAddress && (*(_DWORD *)(a2 + 60) & 0x1000) != 0 )
  {
    v14 = *(HANDLE *)a4;
    Buffer = 0;
    v29 = 0;
    if ( !ReadProcessMemory(v14, lpBaseAddress, &Buffer, 5uLL, 0LL) )
    {
      v11 = -2147024891;
      v12 = 47;
      goto LABEL_5;
    }
    nSize = 0LL;
    if ( (unsigned __int8)sub_1800E6030(&Buffer, &nSize) )
    {
      v15 = nSize;
      v16 = (void *)sub_1800E770C(nSize);
      nSize = (SIZE_T)v16;
      v17 = (__int64)v16;
      if ( !v16 )
      {
        v18 = 55;
LABEL_24:
        v11 = -2147024882;
        goto LABEL_25;
      }
      if ( !ReadProcessMemory(*(HANDLE *)a4, lpBaseAddress, v16, v15, 0LL) )
      {
        v11 = -2147024891;
        v18 = 58;
LABEL_25:
        v20 = v11;
        goto LABEL_26;
      }
      sub_1800D80AC((__int64)v23, v17, v15);
      if ( v26 )
      {
        v11 = -2147483637;
        v18 = 62;
        goto LABEL_25;
      }
      v19 = sub_1800E58D0(v23);
      v11 = v19;
      if ( v19 < 0 )
      {
        v20 = v19;
        v18 = 63;
LABEL_26:
        sub_180013598((int)retaddr, v18, (int)"mincore\\testinproduction\\include\\tip_recovery.h", v20);
        sub_1800D831C((void **)&nSize);
        return (unsigned int)v11;
      }
      if ( !(unsigned __int8)sub_1800E65F8(a3, v24, v25 - v24) )
      {
        v18 = 64;
        goto LABEL_24;
      }
      sub_1800D831C((void **)&nSize);
    }
  }
  v11 = sub_1800E5C50(a3);
  if ( v11 < 0 )
  {
    v12 = 67;
    goto LABEL_5;
  }
  v21 = *(_QWORD *)(a3 + 2064);
  *(_DWORD *)(a1 + 16) |= 0x4000u;
  *(_QWORD *)(a1 + 72) = v21;
  return 0LL;
}
