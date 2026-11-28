/*
 * XREFs of ?GetFirstItemInSelection@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802C1120
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIDLDataObj::GetFirstItemInSelection(CIDLDataObj *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = *((_QWORD *)this + 4);
  if ( !v6 )
    return (unsigned int)-2147467259;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v9);
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( !v9 )
    return (unsigned int)-2147467259;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 64LL))(
         *((_QWORD *)this + 4),
         0LL,
         &v10);
  if ( v7 >= 0 )
    v7 = (**v10)(v10, a2, a3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  return (unsigned int)v7;
}
