/*
 * XREFs of SepAllocateAndInitializeCachedHandleEntry
 * Callers:
 *     SepGetCachedHandlesEntry
 * Callees:
 *     ExAllocatePool2
 *     RtlCopySid
 *     RtlCopyUnicodeString
 */

__int64 __fastcall SepAllocateAndInitializeCachedHandleEntry(int *a1, _QWORD *a2)
{
  int v3; // ecx
  __int64 v5; // r8
  SIZE_T v6; // rsi
  char *Pool2; // rax
  char *v8; // rbx

  *a2 = 0LL;
  v3 = *a1;
  v5 = 72LL;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      v5 = *((unsigned __int16 *)a1 + 5) + 72LL;
    }
  }
  else
  {
    v5 = 4LL * *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 1LL) + 80;
  }
  v6 = (v5 + 3) & 0xFFFFFFFCLL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'sLeS');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 8) = 0LL;
  *((_DWORD *)Pool2 + 14) = 0;
  *((_QWORD *)Pool2 + 3) = 1LL;
  *((_DWORD *)Pool2 + 8) = *a1;
  if ( *a1 )
  {
    if ( *a1 == 1 )
    {
      *((_WORD *)Pool2 + 20) = *((_WORD *)a1 + 4);
      *((_WORD *)Pool2 + 21) = *((_WORD *)a1 + 5);
      *((_QWORD *)Pool2 + 6) = Pool2 + 72;
      RtlCopyUnicodeString((PUNICODE_STRING)(Pool2 + 40), (PCUNICODE_STRING)(a1 + 2));
    }
  }
  else
  {
    *((_QWORD *)Pool2 + 5) = Pool2 + 72;
    RtlCopySid(v6 - 72, Pool2 + 72, *((PSID *)a1 + 1));
  }
  *a2 = v8;
  return 0LL;
}
