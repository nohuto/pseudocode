/*
 * XREFs of TxfSetupImplicitTransaction @ 0x1C019C1C8
 * Callers:
 *     TxfMakeRmLive @ 0x1C019BB8C (TxfMakeRmLive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C019C594 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfSetupImplicitTransaction(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  UUID Uuid; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  Uuid = 0LL;
  ExUuidCreate(&Uuid);
  v2 = TxfTransMgrSearchAddTrans(a1, &Uuid, 0LL, 26LL, 0LL, &v6);
  if ( v6 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL), 1u);
    _InterlockedAnd((volatile signed __int32 *)(v6 + 16), 0xFDFFFFFF);
    _InterlockedOr((volatile signed __int32 *)(v6 + 16), 0x5000000u);
    ++*(_DWORD *)(v6 + 4);
    v3 = v6;
    *(_QWORD *)(a1 + 696) = v6;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 80LL));
    LOBYTE(v4) = 1;
    TxfDereferenceTransaction(&v6, v4);
  }
  return v2;
}
