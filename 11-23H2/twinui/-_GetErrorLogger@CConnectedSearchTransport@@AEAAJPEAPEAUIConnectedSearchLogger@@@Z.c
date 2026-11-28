/*
 * XREFs of ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x1801CEB68
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF074 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetErrorLogger(RTL_SRWLOCK *this, struct IConnectedSearchLogger **a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v5; // esi
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, struct IConnectedSearchLogger **); // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = this + 18;
  v5 = -2147023728;
  AcquireSRWLockShared(this + 18);
  Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IConnectedSearchLogger **))this[19].Ptr;
  v8 = v2;
  if ( Ptr )
    v5 = (**Ptr)(Ptr, &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  return v5;
}
