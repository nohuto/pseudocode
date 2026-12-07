/*
 * XREFs of ?_GetMaxItemCount@CDefView@@AEAAIXZ
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::_GetMaxItemCount(CDefView *this)
{
  unsigned int v1; // edx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 303);
  v3 = *((_QWORD *)this + 113);
  v6 = v1;
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, 102LL, &v6);
    v1 = v6;
    if ( v4 >= 0 && *((_DWORD *)this + 303) < v6 )
    {
      return *((unsigned int *)this + 303);
    }
  }
  return v1;
}
