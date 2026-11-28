/*
 * XREFs of ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x1800501D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMessageNotificationHolder::OnMessage(CMessageNotificationHolder *this, int a2)
{
  unsigned __int64 v2; // r10
  __int64 result; // rax

  v2 = *((_QWORD *)this + 3);
  result = 0LL;
  if ( v2 )
  {
    while ( *(_DWORD *)(*((_QWORD *)this + 2) + 4 * result) != a2 )
    {
      if ( ++result >= v2 )
        return 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
    return 0LL;
  }
  return result;
}
