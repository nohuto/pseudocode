/*
 * XREFs of ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x1805563E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0090 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x1805558C8 (--$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z @ 0x180555E58 (--$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     _CopyDataOut @ 0x180556D90 (_CopyDataOut.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAssocArray::GetData(
        CAssocArray *this,
        char a2,
        int a3,
        const unsigned __int16 *a4,
        void *a5,
        unsigned int *a6)
{
  const unsigned __int16 *v6; // r10
  unsigned __int64 v8; // rax
  CAssocArray *v9; // r11
  __int64 v10; // rax
  void *v11; // rcx
  int v12; // edi
  unsigned int All; // ebx
  int v14; // eax
  void *v15; // rcx
  void *v16; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  void *v20; // [rsp+28h] [rbp-28h] BYREF
  char v21; // [rsp+30h] [rbp-20h]
  void **v22; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v6 = a4;
  if ( a3 <= 0 || (v8 = a3 - 1LL, v8 >= 6) )
  {
    All = -2147024809;
    v19 = 497LL;
    goto LABEL_25;
  }
  v9 = (CAssocArray *)((char *)this - 8);
  if ( !a6 )
  {
    v18 = 16 * v8;
    if ( !a4 )
      v6 = *(const unsigned __int16 **)((char *)&unk_18070EFD0 + v18 + 8);
    All = CAssocArray::_QueryAllElements<_lambda_3b9cd9844cf1772c3628865433912c6e_>(
            v9,
            *(_DWORD *)((char *)&unk_18070EFD0 + v18),
            v6);
    if ( (All & 0x80000000) == 0 )
      return 0LL;
    v19 = 491LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
      (const char *)All);
    return All;
  }
  pv = 0LL;
  v21 = 1;
  v10 = 16 * v8;
  if ( !a4 )
    v6 = *(const unsigned __int16 **)((char *)&unk_18070EFD0 + v10 + 8);
  v20 = 0LL;
  v22 = &v20;
  v12 = CAssocArray::_QueryAllElements<_lambda_b5ad21445389323fc60cd5fdceb4cd75_>(
          v9,
          *(_DWORD *)((char *)&unk_18070EFD0 + v10),
          v6,
          &v22);
  if ( v21 )
  {
    v11 = pv;
    pv = v20;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  All = -2147023741;
  if ( v12 == -2147023741 )
    goto LABEL_12;
  if ( v12 >= 0 )
  {
    LOBYTE(v11) = (a2 & 0x20) != 0;
    v14 = CopyDataOut(v11, pv, a5, a6);
    All = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E7,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
        (const char *)(unsigned int)v14);
      v15 = pv;
      pv = 0LL;
      if ( v15 )
        CoTaskMemFree(v15);
      return All;
    }
    v16 = pv;
    pv = 0LL;
    if ( v16 )
      CoTaskMemFree(v16);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E6,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
    (const char *)(unsigned int)v12);
  All = v12;
LABEL_12:
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
  return All;
}
