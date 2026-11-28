/*
 * XREFs of sub_18013C128 @ 0x18013C128
 * Callers:
 *     SubmitIoRing @ 0x18013D280 (SubmitIoRing.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18013BDEC @ 0x18013BDEC (sub_18013BDEC.c)
 */

__int64 __fastcall sub_18013C128(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, _DWORD *a5)
{
  int v5; // edx
  int v7; // eax
  int v9; // edi
  __int64 v10; // r8
  int v11; // eax
  int v12; // ecx
  LARGE_INTEGER *p_Timeout; // r9
  __int64 v14; // rax
  NTSTATUS v15; // eax
  signed int v16; // eax
  unsigned int v17; // ebx
  _QWORD v19[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 92);
  v7 = *(_DWORD *)(a1 + 96);
  if ( v5 == v7 )
  {
    v9 = 0;
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 40);
    v11 = v7 - v5;
    v9 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( v11 )
    {
      v12 += v11;
      do
      {
        ++v5;
        --v11;
      }
      while ( v11 );
      *(_DWORD *)(a1 + 92) = v5;
    }
    *(_DWORD *)(v10 + 4) = v12;
  }
  if ( a4 == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v14 = a4;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v14;
  }
  v15 = NtSubmitIoRing(*(HANDLE *)a1, 0, a3, p_Timeout);
  v19[1] = 4LL;
  v19[0] = &unk_18034BD90;
  v16 = sub_18013BDEC(v15, (__int64)v19);
  v17 = v16;
  if ( v16 >= 0 )
  {
    if ( a5 )
      *a5 = v9;
    return 0LL;
  }
  else
  {
    sub_180013598((int)retaddr, 248, (int)"mincore\\ioringlib\\src\\um_ioring.cpp", v16);
    return v17;
  }
}
