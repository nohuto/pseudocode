/*
 * XREFs of SmSetStoreInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     SeSinglePrivilegeCheck
 *     SmcProcessCreateRequest
 *     SmcProcessDeleteRequest
 *     SmcProcessResizeRequest
 *     SmcProcessStoreCreateRequest
 *     SmcProcessStoreDeleteRequest
 *     SmpGetProcessPartition
 *     SmProcessConfigRequest
 *     SmProcessCreateRequest
 *     SmProcessDeleteRequest
 *     SmProcessResizeRequest
 *     SmProcessStoreMemoryPriorityRequest
 *     SmProcessSystemStoreTrimRequest
 */

__int64 __fastcall SmSetStoreInformation(__int64 a1, __int64 a2, int a3, KPROCESSOR_MODE a4)
{
  __int64 ProcessPartition; // rax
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
  if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
  {
    return 3221225506LL;
  }
  if ( SHIDWORD(Src[0]) <= 12 )
  {
    switch ( HIDWORD(Src[0]) )
    {
      case 0xC:
        return SmcProcessStoreDeleteRequest((__int128 *)Src[1], Size, a4);
      case 3:
        ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
        return SmProcessCreateRequest(ProcessPartition, (unsigned __int64)Src[1], Size, a4);
      case 4:
        return SmProcessDeleteRequest((__int64 *)Src[1], Size, a4);
      case 9:
        return SmcProcessCreateRequest((unsigned __int64)Src[1], Size, a4);
      case 0xA:
        return SmcProcessDeleteRequest((__int64 *)Src[1], Size, a4);
      case 0xB:
        return SmcProcessStoreCreateRequest((unsigned __int64)Src[1], Size, a4);
    }
    return 3221225475LL;
  }
  if ( HIDWORD(Src[0]) == 17 )
  {
    return SmProcessResizeRequest((__int64)Src[1], Size, a4);
  }
  if ( HIDWORD(Src[0]) != 18 )
  {
    switch ( HIDWORD(Src[0]) )
    {
      case 0x13:
        return SmProcessConfigRequest((unsigned __int64)Src[1], Size, a4);
      case 0x14:
        return SmProcessStoreMemoryPriorityRequest((unsigned __int64)Src[1], Size, a4);
      case 0x15:
        return SmProcessSystemStoreTrimRequest(Src[1], (unsigned int)Size, a4);
    }
    return 3221225475LL;
  }
  return SmcProcessResizeRequest((unsigned __int64)Src[1], Size, a4);
}
