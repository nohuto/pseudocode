/*
 * XREFs of GetPackageInfo @ 0x180013F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180014240 @ 0x180014240 (sub_180014240.c)
 *     sub_180014540 @ 0x180014540 (sub_180014540.c)
 *     sub_180014DB0 @ 0x180014DB0 (sub_180014DB0.c)
 */

LONG __stdcall GetPackageInfo(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        const UINT32 flags,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  void *reserved; // r15
  void *v9; // r12
  __int64 v10; // rdx
  _DWORD *v11; // r8
  int v12; // eax
  LONG v13; // ebx
  UINT32 v14; // r8d
  bool v15; // cl
  LONG result; // eax
  int v17; // edx
  UINT32 hMem; // [rsp+50h] [rbp-28h] BYREF
  int v19[3]; // [rsp+54h] [rbp-24h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( !packageInfoReference || !bufferLength || *bufferLength && !buffer || !count && buffer )
  {
    v13 = -2147024809;
    goto LABEL_12;
  }
  reserved = packageInfoReference[12].reserved;
  v9 = packageInfoReference[14].reserved;
  v10 = LODWORD(packageInfoReference[2].reserved) >> 3;
  LOBYTE(v10) = ((__int64)packageInfoReference[2].reserved & 8) != 0;
  if ( !(unsigned __int8)sub_180014DB0(flags, v10) )
  {
    *v11 = 0;
    goto LABEL_11;
  }
  v19[0] = 0;
  hMem = 0;
  v12 = sub_180014540((int)reserved, flags, (int)v19, (int)v9, 0, 0, &hMem);
  v13 = v12;
  if ( v12 < 0 )
  {
    v17 = 1618;
  }
  else
  {
    v14 = v19[0];
    v15 = *bufferLength < hMem;
    *bufferLength = hMem;
    if ( count )
      *count = v14;
    if ( v15 )
    {
      v13 = -2147024774;
      goto LABEL_12;
    }
    v19[0] = 0;
    v12 = sub_180014240(
            (_DWORD)reserved,
            flags,
            v14,
            v14,
            0,
            (__int64)v9,
            0,
            *bufferLength,
            (__int64)buffer,
            (__int64)v19);
    v13 = v12;
    if ( v12 >= 0 )
    {
LABEL_11:
      v13 = 0;
      goto LABEL_12;
    }
    v17 = 1627;
  }
  sub_180013598((int)retaddr, v17, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v12);
LABEL_12:
  result = (unsigned __int16)v13;
  if ( (v13 & 0x1FFF0000) != 0x70000 )
    return v13;
  return result;
}
