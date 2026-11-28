/*
 * XREFs of ?wUUIDFromString@@YAHPEBGPEAU_GUID@@@Z @ 0x18007FF44
 * Callers:
 *     ?wIIDFromString@@YAJPEBGPEAU_GUID@@@Z @ 0x18007FEEC (-wIIDFromString@@YAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     HexStringToDword @ 0x1800800A0 (HexStringToDword.c)
 */

__int64 __fastcall wUUIDFromString(const unsigned __int16 *a1, struct _GUID *a2)
{
  int v3; // r9d
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  int v12; // r8d
  const unsigned __int16 *v14; // [rsp+30h] [rbp+10h] BYREF
  unsigned __int16 v15; // [rsp+38h] [rbp+18h] BYREF

  v14 = a1;
  if ( !(unsigned int)HexStringToDword(&v14, a2, 8LL) )
    return 0LL;
  if ( !(unsigned int)HexStringToDword(&v14, &v15, (unsigned int)(v3 - 41)) )
    return 0LL;
  a2->Data2 = v15;
  if ( !(unsigned int)HexStringToDword(&v14, &v15, v4) )
    return 0LL;
  a2->Data3 = v15;
  if ( !(unsigned int)HexStringToDword(&v14, &v15, 2LL) )
    return 0LL;
  a2->Data4[0] = v15;
  if ( !(unsigned int)HexStringToDword(&v14, &v15, v5) )
    return 0LL;
  a2->Data4[1] = v15;
  if ( !(unsigned int)HexStringToDword(&v14, &v15, v6) )
    return 0LL;
  a2->Data4[2] = v15;
  if ( !(unsigned int)HexStringToDword(&v14, &v15, v7) )
    return 0LL;
  a2->Data4[3] = v15;
  if ( !(unsigned int)HexStringToDword(&v14, &v15, v8) )
    return 0LL;
  a2->Data4[4] = v15;
  if ( !(unsigned int)HexStringToDword(&v14, &v15, v9) )
    return 0LL;
  a2->Data4[5] = v15;
  if ( !(unsigned int)HexStringToDword(&v14, &v15, v10) )
    return 0LL;
  a2->Data4[6] = v15;
  if ( !(unsigned int)HexStringToDword(&v14, &v15, v11) )
    return 0LL;
  a2->Data4[7] = v15;
  return (unsigned int)(v12 - 1);
}
