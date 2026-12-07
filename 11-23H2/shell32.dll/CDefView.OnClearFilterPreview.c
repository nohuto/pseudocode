/*
 * XREFs of ?OnClearFilterPreview@CDefView@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::OnClearFilterPreview(CDefView *this)
{
  int v2; // edi
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 97) + 24LL))(*((_QWORD *)this + 97), 8LL, &v4);
  if ( v4 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, _QWORD))(**((_QWORD **)this + 97) + 96LL))(
           *((_QWORD *)this + 97),
           &PKEY_Null,
           0LL);
    if ( v2 >= 0 )
    {
      *((_DWORD *)this + 174) |= 6u;
      *((_DWORD *)this + 170) = 1;
      CDefView::_OnDelayedFilterContents((CDefView *)((char *)this - 248), 0);
    }
  }
  return (unsigned int)v2;
}
