/*
 * XREFs of ?Release@CUnkInner@CAggregatedUnknown@@UEAAKXZ @ 0x1800D4F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAggregatedUnknown::CUnkInner::Release(CAggregatedUnknown::CUnkInner *this)
{
  _DWORD *v1; // rdi
  unsigned __int32 v2; // ebx
  char *v4; // rsi

  v1 = (_DWORD *)((char *)this + 8);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    v4 = (char *)this - 8;
    if ( !(*(unsigned int (__fastcall **)(char *, char *))(*((_QWORD *)this - 1) + 40LL))(
            (char *)this - 8,
            (char *)this + 8) )
    {
      *v1 = 1000;
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 24LL))(v4, 1LL);
    }
  }
  return v2;
}
