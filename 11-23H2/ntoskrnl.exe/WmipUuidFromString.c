/*
 * XREFs of WmipUuidFromString
 * Callers:
 *     WmipOpenGuidObject
 * Callees:
 *     WmipHexStringToDword
 */

__int64 __fastcall WmipUuidFromString(_WORD *a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // r8d
  __int16 v6; // r9
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  __int16 v10; // r9
  unsigned int v11; // r8d
  __int16 v12; // r9
  unsigned int v13; // r8d
  __int16 v14; // r9
  unsigned int v15; // r8d
  __int16 v16; // r9
  unsigned int v17; // r8d
  __int16 v18; // r9
  int v20; // [rsp+30h] [rbp+10h] BYREF

  v20 = 0;
  if ( !WmipHexStringToDword(a1, (_DWORD *)a2, 8u, 45) )
  {
    return 3221225485LL;
  }
  if ( !WmipHexStringToDword(a1 + 9, &v20, v4 - 41, v4) )
  {
    return 3221225485LL;
  }
  *(_WORD *)(a2 + 4) = v20;
  if ( !WmipHexStringToDword(a1 + 14, &v20, v5, v6) )
  {
    return 3221225485LL;
  }
  *(_WORD *)(a2 + 6) = v20;
  if ( !WmipHexStringToDword(a1 + 19, &v20, 2u, 0) )
  {
    return 3221225485LL;
  }
  *(_BYTE *)(a2 + 8) = v20;
  if ( !WmipHexStringToDword(a1 + 21, &v20, v7, v7 + 43) )
  {
    return 3221225485LL;
  }
  *(_BYTE *)(a2 + 9) = v20;
  if ( !WmipHexStringToDword(a1 + 24, &v20, v8, 0) )
  {
    return 3221225485LL;
  }
  *(_BYTE *)(a2 + 10) = v20;
  if ( !WmipHexStringToDword(a1 + 26, &v20, v9, v10) )
  {
    return 3221225485LL;
  }
  *(_BYTE *)(a2 + 11) = v20;
  if ( !WmipHexStringToDword(a1 + 28, &v20, v11, v12) )
  {
    return 3221225485LL;
  }
  *(_BYTE *)(a2 + 12) = v20;
  if ( !WmipHexStringToDword(a1 + 30, &v20, v13, v14) )
  {
    return 3221225485LL;
  }
  *(_BYTE *)(a2 + 13) = v20;
  if ( !WmipHexStringToDword(a1 + 32, &v20, v15, v16) )
  {
    return 3221225485LL;
  }
  *(_BYTE *)(a2 + 14) = v20;
  if ( !WmipHexStringToDword(a1 + 34, &v20, v17, v18) )
  {
    return 3221225485LL;
  }
  *(_BYTE *)(a2 + 15) = v20;
  return 0LL;
}
