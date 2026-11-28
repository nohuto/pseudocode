/*
 * XREFs of NetioAllocateMibTable @ 0x1C00BCDCC
 * Callers:
 *     NetioEnumerateAddress @ 0x1C00BCBC4 (NetioEnumerateAddress.c)
 *     InternalGetIpInterfaceTable @ 0x1C01BFBF4 (InternalGetIpInterfaceTable.c)
 * Callees:
 *     NetioMibSizeofTable @ 0x1C00BCE34 (NetioMibSizeofTable.c)
 */

__int64 __fastcall NetioAllocateMibTable(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // ebx
  __int64 Pool2; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v7 = 0;
  *a3 = 0LL;
  if ( (unsigned __int8)NetioMibSizeofTable(a1, a2, a3, &v7) )
  {
    Pool2 = ExAllocatePool2(64LL, v7, 1885424718LL);
    if ( Pool2 )
      *a3 = Pool2;
    else
      return (unsigned int)-1073741801;
  }
  else
  {
    return (unsigned int)-1073741675;
  }
  return v3;
}
