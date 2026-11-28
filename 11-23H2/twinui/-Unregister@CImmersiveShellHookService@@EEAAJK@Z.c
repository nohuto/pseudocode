/*
 * XREFs of ?Unregister@CImmersiveShellHookService@@EEAAJK@Z @ 0x180064390
 * Callers:
 *     <none>
 * Callees:
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___ @ 0x18006E8AC (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_2b6d717be300ca.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::Unregister(CImmersiveShellHookService *this, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 *v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // rbp
  unsigned int v9; // ebx
  __int64 v10; // r14
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v13; // [rsp+60h] [rbp+18h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v5 = 0LL;
  if ( (_DWORD)v3
    && (int)v3 - 1 < *((_DWORD *)this + 42)
    && (v6 = (__int64 *)(*((_QWORD *)this + 20) + 8 * (v3 - 1)), (v7 = *v6) != 0) )
  {
    if ( (unsigned __int64)(v3 - 1) < *((_QWORD *)this + 21) && v6 )
      *v6 = 0LL;
    --*((_DWORD *)this + 48);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v12 = 0LL;
    v8 = 0LL;
    v13 = &v12;
    v9 = 0;
    if ( *((_QWORD *)this + 21) )
    {
      do
      {
        v10 = *(_QWORD *)(*((_QWORD *)this + 20) + 8 * v8);
        if ( v10 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_2b6d717be300ca913af0614946dcb34b___(
            v10,
            &v13);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        ++v8;
      }
      while ( v8 < *((_QWORD *)this + 21) );
      v5 = v12;
    }
    *((_QWORD *)this + 27) = v5;
  }
  else
  {
    v9 = -2147024809;
  }
  LeaveCriticalSection(v2);
  return v9;
}
