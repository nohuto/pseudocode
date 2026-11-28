/*
 * XREFs of sub_180151880 @ 0x180151880
 * Callers:
 *     GetPublisherCacheFolder @ 0x180151C70 (GetPublisherCacheFolder.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180153CFC @ 0x180153CFC (sub_180153CFC.c)
 */

__int64 __fastcall sub_180151880(_QWORD **a1)
{
  unsigned int v2; // ebx
  int v3; // edx
  _WORD *v4; // rdx
  _DWORD *v5; // r9
  int v6; // edi
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**a1 )
  {
    v2 = -2147024890;
    v3 = 340;
LABEL_19:
    sub_180013598((int)retaddr, v3, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
    return v2;
  }
  v4 = (_WORD *)*a1[1];
  if ( !v4 || !*v4 )
  {
    v3 = 341;
    goto LABEL_18;
  }
  v5 = (_DWORD *)*a1[2];
  if ( !v5 )
  {
    v3 = 342;
LABEL_18:
    v2 = -2147024809;
    goto LABEL_19;
  }
  if ( *v5 && !*a1[3] )
  {
    v3 = 345;
    goto LABEL_18;
  }
  if ( *a1[3] && !*v5 )
  {
    v3 = 348;
    goto LABEL_18;
  }
  v6 = sub_180153CFC();
  result = 2147942522LL;
  if ( v6 != -2147024774 )
  {
    if ( v6 >= 0 )
    {
      return 0LL;
    }
    else
    {
      sub_180015A00(
        (int)retaddr,
        354,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        v6,
        "GetPublisherCacheFolder %ws",
        *a1[1]);
      return (unsigned int)v6;
    }
  }
  return result;
}
