/*
 * XREFs of EnumStateGetNextEnum @ 0x18017C33C
 * Callers:
 *     EnumTableGetNextEnum @ 0x18017C6E8 (EnumTableGetNextEnum.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x18005DC1C (EnumSubtreeStateClear.c)
 *     EnumStateChooseNext @ 0x18017BD8C (EnumStateChooseNext.c)
 *     EnumStateSetLimits @ 0x18017C41C (EnumStateSetLimits.c)
 *     EnumSubtreeStateCopyKeyInfo @ 0x18017C550 (EnumSubtreeStateCopyKeyInfo.c)
 */

NTSTATUS __fastcall EnumStateGetNextEnum(_DWORD *a1, int a2, int a3, int a4, int a5, __int64 a6, _DWORD *a7)
{
  _DWORD *v7; // rsi
  NTSTATUS result; // eax
  int v13; // ecx
  int v14; // ebx
  int v15; // [rsp+30h] [rbp-18h] BYREF
  int v16; // [rsp+34h] [rbp-14h] BYREF
  void **v17; // [rsp+38h] [rbp-10h] BYREF

  v7 = a7;
  *a7 = 1;
  result = EnumStateSetLimits((_DWORD)a1, a2, (unsigned int)&v16, (unsigned int)&v15, (__int64)&a7);
  if ( result >= 0 )
  {
    result = EnumStateChooseNext((__int64)a1, a2, v16, v15, (int)a7, &v17);
    if ( result >= 0 )
    {
      if ( !a1[20] || !a1[98] )
        *v7 = 0;
      v13 = (int)v17;
      a1[14] = a2;
      v14 = EnumSubtreeStateCopyKeyInfo(v13, a3, a4, a5, a6);
      if ( v14 >= 0 )
        EnumSubtreeStateClear(v17);
      return v14;
    }
  }
  return result;
}
