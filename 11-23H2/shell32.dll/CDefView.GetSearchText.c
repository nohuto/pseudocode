/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FindIDListbyFilterFlags
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::GetSearchText(CDefView *this, char *a2, unsigned int a3)
{
  __int64 v3; // rbp
  char *v4; // rsi
  char *v6; // r8
  __int64 v7; // rcx
  signed __int64 v8; // r8
  __int16 v9; // ax
  char *v10; // rax
  signed int v11; // ebx
  IUnknown *v13; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  IUnknown *v16; // [rsp+28h] [rbp-40h] BYREF

  v3 = a3;
  v4 = a2;
  v16 = 0LL;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 75), (__int64)a2, 0LL, &v16) >= 0 )
  {
    pv = 0LL;
    v13 = v16;
    Release = v16->lpVtbl[2].Release;
    CoTaskMemFree(0LL);
    v11 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))Release)(v13, 0LL, &pv);
    if ( v11 >= 0 )
    {
      v11 = StringCchCopyW(v4, v3, (char *)pv);
    }
    CoTaskMemFree(pv);
  }
  else if ( !*((_QWORD *)this + 52) && (v6 = (char *)*((_QWORD *)this + 121)) != 0LL )
  {
    v11 = StringCchCopyW(v4, v3, v6);
  }
  else
  {
    v7 = v3;
    if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
    {
      v11 = -2147024809;
      if ( (_DWORD)v3 )
      {
        *(_WORD *)v4 = 0;
      }
    }
    else
    {
      v8 = (char *)&pszStart - v4;
      do
      {
        if ( !(2147483646 - v3 + v7) )
        {
          break;
        }
        v9 = *(_WORD *)&v4[v8];
        if ( !v9 )
        {
          break;
        }
        *(_WORD *)v4 = v9;
        v4 += 2;
        --v7;
      }
      while ( v7 );
      v10 = v4 - 2;
      if ( v7 )
      {
        v10 = v4;
      }
      *(_WORD *)v10 = 0;
      v11 = v7 == 0 ? 0x8007007A : 0;
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
  return (unsigned int)v11;
}
