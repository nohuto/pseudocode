/*
 * XREFs of Ipv4SetAllEchoRequestParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceEchoRequest
 *     IppFindEchoRequest
 *     IppRemoveEchoRequest
 *     Ipv4SetEchoRequestCreate
 */

__int64 __fastcall Ipv4SetAllEchoRequestParameters(_DWORD **a1)
{
  int v1; // edx
  unsigned int v2; // edi
  __int64 v4; // rbp
  int v5; // edx
  KIRQL v6; // r15
  __int64 v7; // rdx
  KSPIN_LOCK *EchoRequest; // rax
  KSPIN_LOCK *v9; // rsi
  _MDL *v11; // rcx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)a1 + 12);
  v2 = 0;
  v12 = 0;
  if ( v1 != 4 )
  {
    v4 = *((_QWORD *)*a1 + 4);
    v5 = v1 - 6;
    if ( !v5 )
    {
      return (unsigned int)Ipv4SetEchoRequestCreate((__int64)a1, *((_QWORD *)*a1 + 4));
    }
    if ( v5 == 1 )
    {
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 20016));
      EchoRequest = IppFindEchoRequest(v4 + 19904, v7, a1[2]);
      v9 = EchoRequest;
      if ( EchoRequest )
      {
        IppRemoveEchoRequest((__int64)EchoRequest);
        KeAcquireSpinLockAtDpcLevel(v9);
        v11 = (_MDL *)v9[9];
        *((_DWORD *)v9 + 17) |= 4u;
        if ( v11 )
        {
          MmUnlockPages(v11);
          IoFreeMdl((PMDL)v9[9]);
        }
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 20032));
        RtlCleanupTimerWheelEntry(*(_QWORD *)(v4 + 20024), (__int64)(v9 + 4), (__int64)&v12);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v4 + 20032));
        KeReleaseSpinLockFromDpcLevel(v9);
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 20016), v6);
        IppDereferenceEchoRequest(v9);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 20016), v6);
        return (unsigned int)-1073741275;
      }
      return v2;
    }
  }
  return 3221225485LL;
}
