/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ
 * Callers:
 *     ??1SmartCookie@@QEAA@XZ
 * Callees:
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 30) )
  {
    return 2147947423LL;
  }
  v7 = *((_DWORD *)this + 30);
  v3 = *((_QWORD *)this + 14);
  if ( !v3 )
  {
    __fastfail(7u);
  }
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 32LL))(v3, &v7);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"shell\\inc\\SmartCookie.h",
      (const char *)(unsigned int)v4);
  }
  *((_DWORD *)this + 30) = 0;
  wistd::function<long (unsigned long)>::operator=((__int64)this);
  return v5;
}
