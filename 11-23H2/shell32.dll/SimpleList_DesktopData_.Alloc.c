/*
 * XREFs of ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z
 * Callers:
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ??1?$ScopeExitFn@V_lambda_d04f220ffd83276046a97a711c8bcb6f_@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SimpleList<DesktopData>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SimpleList<DesktopData>::Clear((__int64)a1);
  v4 = CoTaskMemAlloc(8 * a2);
  *a1 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 8 * a2);
    *(_QWORD *)v8 = a1;
    v9 = 1;
    a1[1] = a2;
    a1[2] = a2;
    v5 = 0LL;
    if ( !a2 )
    {
      return 0LL;
    }
    while ( 1 )
    {
      v6 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6 )
      {
        *v6 = &DesktopData::`vftable';
        v6[2] = 0LL;
        v6[3] = 0LL;
        v6[4] = 0LL;
        v6[5] = 0LL;
        v6[6] = 0LL;
        v6[7] = 0LL;
        v6[8] = 0LL;
        v6[9] = 0LL;
        *((_DWORD *)v6 + 20) = 0;
        *((_BYTE *)v6 + 84) = 0;
        v6[11] = 0LL;
        *((_DWORD *)v6 + 24) = 0;
        *((_BYTE *)v6 + 100) = 0;
      }
      else
      {
        v6 = 0LL;
      }
      *(_QWORD *)(*a1 + 8 * v5) = v6;
      if ( !*(_QWORD *)(*a1 + 8 * v5) )
      {
        break;
      }
      if ( ++v5 >= a2 )
      {
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
    wil::details::ScopeExitFn<_lambda_d04f220ffd83276046a97a711c8bcb6f_>::~ScopeExitFn<_lambda_d04f220ffd83276046a97a711c8bcb6f_>((__int64)v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
  return 2147942414LL;
}
