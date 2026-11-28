/*
 * XREFs of ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180041A70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSelectSortByColumnCommand::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // ebp
  HRESULT v7; // esi
  __int64 v9; // rcx
  unsigned int v10; // eax
  void *v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h]

  *a4 = 1;
  v6 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  v7 = IUnknown_QueryService(*(this - 1), &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &v11);
  if ( v7 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v11 + 56LL))(v11);
    v7 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)v11 + 88LL))(v11, &v12);
  }
  if ( v11 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v7 >= 0 )
  {
    if ( v6 )
    {
      *a4 = 16;
      if ( (_DWORD)v13 == *((_DWORD *)this + 20) )
      {
        v9 = v12 - (_QWORD)this[8];
        if ( (IUnknown *)v12 == this[8] )
          v9 = *((_QWORD *)&v12 + 1) - (_QWORD)this[9];
        v10 = *a4;
        if ( !v9 )
          v10 = 24;
        *a4 = v10;
      }
    }
  }
  return (unsigned int)v7;
}
