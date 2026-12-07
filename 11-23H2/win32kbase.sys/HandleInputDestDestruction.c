/*
 * XREFs of HandleInputDestDestruction
 * Callers:
 *     HandleBaseWindowDestruction
 *     HandleFullWindowDestruction
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetMouseProcessor
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall HandleInputDestDestruction(__int64 a1)
{
  _DWORD *v2; // rbx
  __int64 MouseProcessor; // rax
  __int64 v4; // rcx
  volatile __int32 *v5; // rbx
  _BYTE v7[8]; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-30h] BYREF

  v2 = *(_DWORD **)(a1 + 80);
  if ( !gbInDestroyHandleTableObjects
    && !IS_USERCRIT_OWNED_EXCLUSIVE(a1)
    && (!IS_USERCRIT_OWNED_AT_ALL()
     || !tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
     && !tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
  {
    __int2c();
  }
  LOBYTE(MouseProcessor) = (_BYTE)qword_1C0285EA8;
  if ( (*((_BYTE *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*v2 + 25) & 1) == 0 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v7);
    MouseProcessor = anonymous_namespace_::GetMouseProcessor(v4);
    if ( MouseProcessor )
    {
      v5 = (volatile __int32 *)(MouseProcessor + 3576);
      LOBYTE(MouseProcessor) = CInputDest::operator==((int *)(MouseProcessor + 3576), a1);
      if ( (_BYTE)MouseProcessor )
      {
        CInputDest::SetEmpty((CInputDest *)v5);
        LOBYTE(MouseProcessor) = _InterlockedExchange(v5 + 30, 0);
        if ( (unsigned int)dword_1C027F830 > 4 )
        {
          LOBYTE(MouseProcessor) = tlgKeywordOn((__int64)&dword_1C027F830, 64LL);
          if ( (_BYTE)MouseProcessor )
          {
            LOBYTE(MouseProcessor) = tlgWriteTransfer_EtwWriteTransfer(
                                       (__int64)&dword_1C027F830,
                                       (unsigned __int8 *)dword_1C0255DDA,
                                       0LL,
                                       0LL,
                                       2u,
                                       &v8);
          }
        }
      }
    }
    if ( v7[0] )
    {
      MouseProcessor = PsGetCurrentThreadWin32Thread();
      --*(_DWORD *)(MouseProcessor + 48);
    }
  }
  return MouseProcessor;
}
