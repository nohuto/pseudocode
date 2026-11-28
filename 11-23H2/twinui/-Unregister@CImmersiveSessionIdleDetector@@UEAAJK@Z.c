/*
 * XREFs of ?Unregister@CImmersiveSessionIdleDetector@@UEAAJK@Z @ 0x18006FD50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::Unregister(CImmersiveSessionIdleDetector *this, int a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // r9
  __int64 *v4; // rdx
  __int64 v5; // r8

  v2 = 0;
  if ( a2
    && a2 - 1 < *((_DWORD *)this + 12)
    && (v3 = a2 - 1LL, v4 = (__int64 *)(*((_QWORD *)this + 5) + 8 * v3), (v5 = *v4) != 0) )
  {
    if ( v3 < *((_QWORD *)this + 6) && v4 )
      *v4 = 0LL;
    --*((_DWORD *)this + 18);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
