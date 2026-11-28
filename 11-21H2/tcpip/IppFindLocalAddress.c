/*
 * XREFs of IppFindLocalAddress @ 0x1C0067010
 * Callers:
 *     IppInspectReferenceLocalAddress @ 0x1C00028D4 (IppInspectReferenceLocalAddress.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IpNlpReferenceLocalAddress @ 0x1C0066DE0 (IpNlpReferenceLocalAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C017A2C8 (IppFindOrSpoofLocalAddressForRawSend.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C0067088 (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 */

__int64 __fastcall IppFindLocalAddress(__int64 a1, __int64 *a2)
{
  __int64 v2; // r10
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // r10
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( *a2 )
  {
    if ( *(_DWORD *)(v2 + 24) != 1 || *(int *)(v2 + 104) >= 3 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v2 + 32), 1LL);
      return v7;
    }
    return 0LL;
  }
  v5 = a2[2];
  if ( !v5 )
    return 0LL;
  v8 = *((_DWORD *)a2 + 2);
  if ( !(unsigned __int8)IppCanonicalizeScopeId(a1, v5, &v8) )
    return 0LL;
  result = IppFindAddressInScopeEx(a1, v8, a2[2]);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
