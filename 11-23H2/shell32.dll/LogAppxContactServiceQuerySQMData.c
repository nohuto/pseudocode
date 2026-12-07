/*
 * XREFs of ?LogAppxContactServiceQuerySQMData@@YAXPEBG_N@Z
 * Callers:
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall LogAppxContactServiceQuerySQMData(const unsigned __int16 *a1, unsigned __int8 a2)
{
  __int64 v2; // [rsp+20h] [rbp-48h]
  int v3; // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+34h] [rbp-34h]
  __int64 v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+4Ch] [rbp-1Ch]

  v5 = 0LL;
  v6 = 0;
  v3 = 16;
  v4 = 0LL;
  if ( !a1 || !*a1 )
  {
    a1 = L"(null)";
  }
  HIDWORD(v4) = 16;
  *(_QWORD *)((char *)&v4 + 4) = a1;
  LODWORD(v2) = 0;
  HIDWORD(v5) = a2 ^ 1;
  LODWORD(v4) = 2;
  LODWORD(v5) = 1;
  WinSqmAddToStreamEx(0LL, 12117LL, 2LL, (__int64)&v3, v2);
}
