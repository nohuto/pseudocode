/*
 * XREFs of RtlStringCchCopyNW @ 0x18000945C
 * Callers:
 *     GetTempPath2W @ 0x180008F10 (GetTempPath2W.c)
 *     DnsHostnameToComputerNameExW @ 0x18014BC00 (DnsHostnameToComputerNameExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyNW(_WORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // r9
  __int64 v6; // r8
  __int16 v7; // ax
  _WORD *v8; // rax
  __int64 result; // rax

  v4 = a2;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 3221225485LL;
    if ( !a2 )
      return result;
LABEL_13:
    *a1 = 0;
    return result;
  }
  if ( a4 > 0x7FFFFFFE )
  {
    result = 3221225485LL;
    goto LABEL_13;
  }
  v5 = a4 - a2;
  v6 = a3 - (_QWORD)a1;
  do
  {
    if ( !(v5 + v4) )
      break;
    v7 = *(_WORD *)((char *)a1 + v6);
    if ( !v7 )
      break;
    *a1++ = v7;
    --v4;
  }
  while ( v4 );
  v8 = a1 - 1;
  if ( v4 )
    v8 = a1;
  *v8 = 0;
  return v4 == 0 ? 0x80000005 : 0;
}
