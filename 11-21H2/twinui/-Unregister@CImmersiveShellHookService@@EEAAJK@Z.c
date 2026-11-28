/*
 * XREFs of ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x180009680
 * Callers:
 *     <none>
 * Callees:
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___ @ 0x180008F2C (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_2b6d717be300ca.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::Unregister(CImmersiveShellHookService *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  __int64 v3; // rsi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v15; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v5 = 0;
  if ( (_DWORD)v3
    && (int)v3 - 1 < *((_DWORD *)this + 42)
    && (v6 = *((_QWORD *)this + 20), v7 = v3 - 1, (v8 = *(_QWORD *)(v6 + 8 * (v3 - 1))) != 0) )
  {
    if ( v7 < *((_QWORD *)this + 21) )
    {
      v9 = (_QWORD *)(v6 + 8 * v7);
      if ( v9 )
        *v9 = 0LL;
    }
    --*((_DWORD *)this + 48);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v10 = 0LL;
    v11 = 0LL;
    v15 = &v14;
    v14 = 0LL;
    if ( *((_QWORD *)this + 21) )
    {
      do
      {
        v12 = *(_QWORD *)(*((_QWORD *)this + 20) + 8 * v11);
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
          CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___(
            v12,
            &v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        ++v11;
      }
      while ( v11 < *((_QWORD *)this + 21) );
      v10 = v14;
    }
    *((_QWORD *)this + 27) = v10;
  }
  else
  {
    v5 = -2147024809;
  }
  LeaveCriticalSection(v2);
  return v5;
}
