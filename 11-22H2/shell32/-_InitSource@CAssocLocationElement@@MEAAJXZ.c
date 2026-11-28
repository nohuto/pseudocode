/*
 * XREFs of ?_InitSource@CAssocLocationElement@@MEAAJXZ @ 0x1802B45E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18002ECA4 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocLocationElement::_InitSource(CAssocLocationElement *this, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // r9
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_QWORD *)((char *)this + 24);
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)v4 + 80LL))(
           *((_QWORD *)this + 3),
           *((_QWORD *)this + 6),
           &v7);
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
      *v3 = v7;
    }
  }
  else
  {
    return (unsigned int)_QuerySourceCreateFromKey(
                           HKEY_CURRENT_USER,
                           *((const unsigned __int16 **)this + 6),
                           a3,
                           (struct IQuerySource **)this + 3);
  }
  return (unsigned int)v5;
}
