/*
 * XREFs of WfpAleDisableWaitRef
 * Callers:
 *     AleReleseDeactivateNotifyContext
 *     WfpAleEndpointTeardownHandler
 *     WfpAleInsertRemoteEndpoint
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpAleDisableWaitRef(unsigned __int64 a1)
{
  unsigned __int64 result; // rax
  signed __int32 v2; // ecx

  while ( 1 )
  {
    result = a1;
    v2 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 1) == 0 )
    {
      break;
    }
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v2 & 0xFFFFFFFE, v2);
    if ( v2 == (_DWORD)result )
    {
      if ( (v2 & 0xFFFFFFFE) < 4 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
        if ( gAleDebugEnabled )
        {
          result = a1;
          if ( *(_QWORD *)(a1 + 24) != 0xBADBADFABADBADFAuLL )
          {
            return WfpPoolFree((void **)(a1 + 24));
          }
        }
      }
      return result;
    }
  }
  return result;
}
