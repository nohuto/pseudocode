/*
 * XREFs of ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 *     ?GetVisibleItemCount@CListViewHost@@UEAAJPEAI@Z
 *     _lambda_c8713a9d0a8527b3e2a3daf84d2272e9_::operator()
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::_GetVisibleSlotCount(CListViewHost *this, int a2)
{
  __int64 v3; // r8
  int v4; // eax
  int v5; // ecx
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  v3 = **((_QWORD **)this + 112);
  if ( *((_DWORD *)this + 255) == 4 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(v3 + 608))(*((_QWORD *)this + 112), &v7);
    v5 = v7;
    if ( !v7 )
    {
      v5 = 100;
    }
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(v3 + 1112))(*((_QWORD *)this + 112), &v7);
    v5 = v7;
    if ( v4 < 0 )
    {
      v5 = 100;
    }
  }
  if ( !a2 && v5 < 100 )
  {
    return 100;
  }
  return (unsigned int)v5;
}
