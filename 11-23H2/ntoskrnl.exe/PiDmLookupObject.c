/*
 * XREFs of PiDmLookupObject
 * Callers:
 *     PiDmRemoveCacheReferenceForObject
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PiDmInitializeComparisonObject
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiDmLookupObject(__int64 a1, _WORD *a2)
{
  __int64 v4; // rbx
  PVOID v5; // rax
  _BYTE *Buffer; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v8[112]; // [rsp+30h] [rbp-88h] BYREF

  memset(v8, 0, sizeof(v8));
  v4 = 0LL;
  Buffer = v8;
  if ( a2 )
  {
    if ( (int)PiDmInitializeComparisonObject(a2, *(_DWORD *)(a1 + 208), (__int64)v8) >= 0 )
    {
      v5 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 104), &Buffer);
      if ( v5 )
      {
        return *(_QWORD *)v5;
      }
    }
  }
  return v4;
}
