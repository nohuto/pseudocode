/*
 * XREFs of GetMBDefaultComp @ 0x1800ABDA0
 * Callers:
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     GetMBCompSB @ 0x1800ABE6C (GetMBCompSB.c)
 *     GetMBCompMB @ 0x18013D708 (GetMBCompMB.c)
 */

__int64 __fastcall GetMBDefaultComp(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        __int16 a6,
        __int64 a7,
        int a8)
{
  unsigned int v9; // edi
  int v10; // r14d
  int v12; // r13d
  __int16 v13; // dx
  __int64 v14; // r15
  __int64 v15; // r12
  int MBCompSB; // eax
  unsigned int v18; // r14d
  __int64 v19; // r15
  __int16 v20; // r12
  int MBCompMB; // eax
  _DWORD v22[4]; // [rsp+50h] [rbp-10h] BYREF

  v9 = 0;
  v10 = a4;
  v12 = a1;
  v13 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 2LL);
  if ( !a5 )
  {
    v18 = a8 | 0x80000000;
    if ( a2 < a3 )
    {
      v19 = a7;
      v20 = a6;
      if ( v13 == 1 )
      {
        do
        {
          v9 += GetMBCompSB(v12, v18, a2, (unsigned int)&a5, (__int64)&a5 + 2, v9, v20, v19, (__int64)v22);
          a2 += 2LL;
        }
        while ( a2 < a3 );
      }
      else
      {
        do
        {
          v9 += GetMBCompMB(v12, v18, a2, (unsigned int)&a5, (__int64)&a5 + 2, v9, v20, v19, (__int64)v22);
          a2 += 2LL;
        }
        while ( a2 < a3 );
      }
    }
    return v9;
  }
  v14 = a4 + a5;
  if ( a2 >= a3 )
    return v9;
  v15 = a7;
  if ( v13 == 1 )
  {
    while ( 1 )
    {
      MBCompSB = GetMBCompSB(v12, a8, a2, v10, v14, v9, a6, v15, (__int64)v22);
      if ( v22[0] )
        break;
      v9 += MBCompSB;
      a2 += 2LL;
      v10 += MBCompSB;
      if ( a2 >= a3 )
        return v9;
    }
  }
  else
  {
    while ( 1 )
    {
      MBCompMB = GetMBCompMB(v12, a8, a2, v10, v14, v9, a6, v15, (__int64)v22);
      if ( v22[0] )
        break;
      v9 += MBCompMB;
      a2 += 2LL;
      v10 += MBCompMB;
      if ( a2 >= a3 )
        return v9;
    }
  }
  SetLastError_0(0x7Au);
  return 0LL;
}
