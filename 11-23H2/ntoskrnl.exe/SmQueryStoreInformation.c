/*
 * XREFs of SmQueryStoreInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     SeSinglePrivilegeCheck
 *     SmcProcessListRequest
 *     SmcProcessStatsRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessListRequest
 *     SmProcessProcessStoreInfoRequest
 *     SmProcessRegistrationRequest
 *     SmProcessStatsRequest
 */

__int64 __fastcall SmQueryStoreInformation(__int64 a1, __int64 a2, int a3, KPROCESSOR_MODE a4, unsigned int *a5)
{
  int v6; // ecx
  void *Src[2]; // [rsp+20h] [rbp-28h]
  size_t Size; // [rsp+30h] [rbp-18h]

  if ( a3 != 24 )
  {
    return 3221225476LL;
  }
  *(_OWORD *)Src = *(_OWORD *)a2;
  Size = *(_QWORD *)(a2 + 16);
  if ( (unsigned int)*(_OWORD *)a2 != 1 )
  {
    return 3221225485LL;
  }
  if ( HIDWORD(Src[0]) != 2 && HIDWORD(Src[0]) != 5 )
  {
    if ( HIDWORD(Src[0]) > 0x17 || (v6 = 12591360, !_bittest(&v6, HIDWORD(Src[0]))) )
    {
      if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
      {
        return 3221225506LL;
      }
    }
  }
  switch ( HIDWORD(Src[0]) )
  {
    case 2:
      return SmProcessStatsRequest((__int64)Src[1], Size, a5, a4);
    case 5:
      return SmProcessListRequest((_OWORD *)Src[1], Size, a5, a4);
    case 8:
      return SmcProcessListRequest((unsigned __int64)Src[1], Size, a5, a4);
    case 0xD:
      return SmcProcessStatsRequest((unsigned __int64)Src[1], Size, a5, a4);
    case 0xF:
      return SmProcessRegistrationRequest((unsigned __int64)Src[1], Size, a5, a4);
    case 0x16:
      return SmProcessCompressionInfoRequest(Src[1], (unsigned int)Size, a5, a4);
    case 0x17:
      return SmProcessProcessStoreInfoRequest((unsigned __int64)Src[1], Size, a4);
  }
  return 3221225475LL;
}
