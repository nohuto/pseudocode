/*
 * XREFs of sub_18001A504 @ 0x18001A504
 * Callers:
 *     sub_180018DC8 @ 0x180018DC8 (sub_180018DC8.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001A654 @ 0x18001A654 (sub_18001A654.c)
 */

__int64 __fastcall sub_18001A504(__int64 a1)
{
  unsigned int v2; // esi
  unsigned int v3; // eax
  _DWORD *v4; // r14
  int v5; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 24));
  v3 = *(_DWORD *)(a1 + 4);
  if ( v3 > 0x10000 )
  {
    v5 = -2147024887;
    sub_180015A00(
      (int)retaddr,
      569,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      -2147024887,
      "Len %u",
      *(_DWORD *)(a1 + 4));
  }
  else if ( v3 )
  {
    while ( 1 )
    {
      v4 = (_DWORD *)(*(_QWORD *)(a1 + 16) + v2);
      v5 = sub_18001A654(a1, v4);
      if ( v5 < 0 )
        break;
      v2 += (*v4 + 7) & 0xFFFFFFF8;
      if ( v2 >= *(_DWORD *)(a1 + 4) )
        goto LABEL_5;
    }
    sub_180015A00(
      (int)retaddr,
      574,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      v5,
      "ValidateSettingNode %u",
      v2);
  }
  else
  {
LABEL_5:
    v5 = 0;
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 24));
  return (unsigned int)v5;
}
