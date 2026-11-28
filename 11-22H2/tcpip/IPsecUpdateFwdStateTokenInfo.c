/*
 * XREFs of IPsecUpdateFwdStateTokenInfo @ 0x1C0269B5C
 * Callers:
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C0269A44 (IPsecUpdateFwdStateForAllowedPkt.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CB7DC (WfpAcquireSpinLock.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     WfpAleAcquireTokenInformation @ 0x1C017157C (WfpAleAcquireTokenInformation.c)
 *     WfpBufferCopy @ 0x1C017C180 (WfpBufferCopy.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C025650A (IPsecIsResponderImpersonationSa.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C0268BC4 (IPsecDestroyFwdStateTokenInfo.c)
 */

__int64 __fastcall IPsecUpdateFwdStateTokenInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v6; // rax
  const void **v7; // r14
  unsigned int v8; // r15d
  void *v9; // rcx
  int v10; // ecx
  _DWORD *v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  v14 = 0LL;
  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a1
    || !(unsigned int)IPsecIsResponderImpersonationSa(a1 + 224)
    || *(_BYTE *)(a2 + 272) == 6 && (*(_DWORD *)(a2 + 288) & 1) == 0 )
  {
    return v2;
  }
  WfpAcquireSpinLock((PKSPIN_LOCK)(a2 + 192), &LockHandle);
  v6 = *(unsigned int *)(a1 + 232);
  v7 = (const void **)(a2 + 296);
  v8 = *(_DWORD *)(a2 + 292);
  if ( (_DWORD)v6 != v8 || memcmp(*(const void **)(a1 + 240), *v7, 24 * v6) )
  {
    IPsecDestroyFwdStateTokenInfo(a2, v8);
    v9 = *(void **)(a1 + 240);
    if ( v9 )
    {
      v2 = WfpBufferCopy(v9, 24LL * *(unsigned int *)(a1 + 232), 0x6B6F7449u, (__int64 *)(a2 + 296));
      if ( !v2 )
      {
        v10 = *(_DWORD *)(a1 + 232);
        *(_DWORD *)(a2 + 292) = v10;
        if ( !v10 )
        {
LABEL_12:
          if ( (*(_DWORD *)(a2 + 288) & 1) == 0 && *(_BYTE *)(a2 + 272) != 6 )
            _InterlockedOr((volatile signed __int32 *)(a2 + 288), 1u);
          goto LABEL_16;
        }
        while ( 1 )
        {
          v2 = WfpAleAcquireTokenInformation((unsigned __int8 *)*v7 + 16 * v3 + 8 * v3 + 16, &v14);
          if ( v2 )
            break;
          v3 = (unsigned int)(v3 + 1);
          if ( (unsigned int)v3 >= *(_DWORD *)(a2 + 292) )
            goto LABEL_12;
        }
      }
      IPsecDestroyFwdStateTokenInfo(a2, v3);
    }
  }
LABEL_16:
  if ( gWfpPerProContext )
  {
    v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v11 == 4 )
      *v11 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPsecUpdateFwdStateTokenInfo", 1739LL);
  return v2;
}
