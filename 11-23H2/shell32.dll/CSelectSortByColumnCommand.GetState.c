/*
 * XREFs of ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSelectSortByColumnCommand::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // esi
  HRESULT v7; // ebx
  void *v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]

  *a4 = 1;
  v6 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v7 = IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &v9);
  if ( v7 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 56LL))(v9);
    v7 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)v9 + 88LL))(v9, &v10);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v7 >= 0 )
  {
    if ( v6 )
    {
      *a4 = 16;
      if ( (_DWORD)v11 == *((_DWORD *)this + 20) && IsEqualGUID(&v10, this + 8) )
      {
        *a4 = 24;
      }
    }
  }
  return (unsigned int)v7;
}
