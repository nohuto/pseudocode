/*
 * XREFs of NtfsClearDesiredStorageClass
 * Callers:
 *     NtfsSetDesiredStorageClass
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsCloseAttribute
 *     NtOfsCreateAttributeEx
 *     NtOfsDeleteAttribute
 *     NtOfsMarkFileModified
 */

__int64 __fastcall NtfsClearDesiredStorageClass(_LIST_ENTRY *a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r8
  unsigned int v7; // [rsp+40h] [rbp-18h]
  __int16 *v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( !*(_BYTE *)(a2 + 232) )
  {
    goto LABEL_2;
  }
  v4 = NtOfsCreateAttributeEx((__int64)a1, a2, (UNICODE_STRING *)&NtfsDSCString, 0x100u, 2, 1, &v8);
  v7 = v4;
  if ( v4 == -1073741772 )
  {
    *(_BYTE *)(a2 + 232) = 0;
LABEL_2:
    v7 = 0;
    goto LABEL_7;
  }
  if ( v4 >= 0 )
  {
    NtOfsDeleteAttribute(a1, a2, (__int64)v8);
    NtOfsMarkFileModified((__int64)a1, a2, v5, 0x1000000);
    *(_BYTE *)(a2 + 232) = 0;
  }
LABEL_7:
  if ( v8 )
  {
    NtOfsCloseAttribute((__int64)a1, (__int64)v8);
  }
  if ( NtfsStatusDebugFlags
    && v7 != 294
    && v7
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && v7 + 2147483643 > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v7, 0x440148u);
  }
  return v7;
}
