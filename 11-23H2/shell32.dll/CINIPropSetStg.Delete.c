/*
 * XREFs of ?Delete@CINIPropSetStg@@UEAAJAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeleteRegSet@CINIPropSetStg@@IEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CINIPropSetStg::Delete(CINIPropSetStg *this, const struct _GUID *a2)
{
  __int64 result; // rax
  unsigned __int16 v4[40]; // [rsp+30h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 5) )
  {
    return 2147549183LL;
  }
  if ( (*((_BYTE *)this + 20) & 3) == 0 )
  {
    return 2147680261LL;
  }
  result = SHStringFromGUIDW((__int64)a2, (__int64)v4, 39LL);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 5)
                                                                                            + 80LL))(
               *((_QWORD *)this + 5),
               v4,
               0LL,
               1LL,
               0LL);
    if ( (int)result >= 0 )
    {
      return CINIPropSetStg::_DeleteRegSet((CINIPropSetStg *)((char *)this - 16), v4);
    }
  }
  return result;
}
