/*
 * XREFs of ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800593E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITCookieObject::GetInterface(CGITCookieObject *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *, void **))(**((_QWORD **)this + 7) + 40LL))(
             *((_QWORD *)this + 7),
             *((unsigned int *)this + 12),
             a2,
             a3);
  v4 = result;
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (unsigned int)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)result,
      v5);
    return v4;
  }
  return result;
}
