/*
 * XREFs of QueryIoRingCapabilities @ 0x18013D130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     InitOnceComplete @ 0x18007A020 (InitOnceComplete.c)
 *     sub_18013C584 @ 0x18013C584 (sub_18013C584.c)
 */

__int64 __fastcall QueryIoRingCapabilities(int *a1)
{
  __int64 result; // rax
  int v3; // r8d
  int v4; // eax
  int v5; // ecx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    InitOnceBeginInitialize(&stru_180383BB0, 0, &fPending, 0LL);
    if ( fPending )
    {
      sub_18013C584(&dword_180383B98);
      InitOnceComplete(&stru_180383BB0, 0, 0LL);
    }
    v3 = dword_180383B98;
    v4 = dword_180383BA4;
    v5 = dword_180383BA8;
    if ( (unsigned int)dword_180383B98 > 0x12C )
      v3 = 0;
    v6 = dword_180383BA0;
    *a1 = v3;
    a1[1] = v4;
    result = 0LL;
    a1[2] = v5;
    a1[3] = v6;
  }
  else
  {
    sub_180013598((int)retaddr, 111, (int)"mincore\\ioringlib\\src\\ioring.cpp", -2147024809);
    return 2147942487LL;
  }
  return result;
}
