/*
 * XREFs of UrlpDetectScheme @ 0x1C0250B88
 * Callers:
 *     RtlCookUrl @ 0x1C02505B0 (RtlCookUrl.c)
 *     UrlpFeedScheme @ 0x1C025112C (UrlpFeedScheme.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UrlpDetectScheme(WCHAR *a1, unsigned __int16 a2, __int16 *a3)
{
  int v3; // ebp
  unsigned int v6; // edi
  __int16 v7; // dx
  __int64 v8; // rcx
  int v9; // r8d
  WCHAR v10; // ax
  WCHAR v11; // cx
  UNICODE_STRING String2; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  String2.Buffer = a1;
  *a3 = 0;
  String2.Length = 2 * a2;
  String2.MaximumLength = 2 * a2;
  v6 = 1;
  if ( RtlPrefixUnicodeString(&g_HttpsPrefixString, &String2, 1u) )
  {
    v6 = 2;
    v7 = 8;
    v8 = 5LL;
    v9 = 5;
  }
  else
  {
    if ( !RtlPrefixUnicodeString(&g_HttpPrefixString, &String2, 1u) )
      return 0LL;
    v7 = 7;
    v8 = 4LL;
    v9 = 4;
  }
  if ( v3 - v9 > 3 && a1[v8] == 58 )
  {
    v10 = a1[v8 + 1];
    if ( v10 == 47 || v10 == 92 )
    {
      v11 = a1[v8 + 2];
      if ( v11 == 47 || v11 == 92 )
      {
        *a3 = v7;
        return v6;
      }
    }
  }
  return 0LL;
}
