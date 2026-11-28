/*
 * XREFs of ?OnCancelAsyncFilters@CDefView@@UEAAJI@Z @ 0x1803726D0
 * Callers:
 *     ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x180372A60 (-OnDestroyFilterControl@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnCancelAsyncFilters(CDefView *this)
{
  int v2; // ebx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 129);
  if ( v3 )
  {
    v2 = (**v3)(v3, &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36, &v7);
    if ( v2 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      v5 = v7;
      v2 = v4;
      *(PROPERTYKEY *)((char *)this + 988) = PKEY_Null;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
