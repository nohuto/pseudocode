/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x180016260
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x1803734C0 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     FindIDListbyFilterFlags @ 0x180016358 (FindIDListbyFilterFlags.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::GetSearchText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // rcx
  signed __int64 v8; // r8
  unsigned __int16 v9; // ax
  unsigned __int16 *v10; // rax
  signed int v11; // ebx
  __int64 (__fastcall *v13)(__int64, _QWORD, LPVOID *); // rdi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h] BYREF

  v3 = a3;
  v15 = 0LL;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 75)) >= 0 )
  {
    pv = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 64LL);
    CoTaskMemFree(0LL);
    v11 = v13(v15, 0LL, &pv);
    if ( v11 >= 0 )
      v11 = StringCchCopyW(a2, v3, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  else if ( !*((_QWORD *)this + 52) && (v6 = (const unsigned __int16 *)*((_QWORD *)this + 121)) != 0LL )
  {
    v11 = StringCchCopyW(a2, v3, v6);
  }
  else
  {
    v7 = v3;
    if ( v3 - 1 > 0x7FFFFFFE )
    {
      v11 = -2147024809;
      if ( (_DWORD)v3 )
        *a2 = 0;
    }
    else
    {
      v8 = (char *)&pszStart - (char *)a2;
      do
      {
        if ( !(2147483646 - v3 + v7) )
          break;
        v9 = *(unsigned __int16 *)((char *)a2 + v8);
        if ( !v9 )
          break;
        *a2++ = v9;
        --v7;
      }
      while ( v7 );
      v10 = a2 - 1;
      if ( v7 )
        v10 = a2;
      *v10 = 0;
      v11 = v7 == 0 ? 0x8007007A : 0;
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v15);
  return (unsigned int)v11;
}
