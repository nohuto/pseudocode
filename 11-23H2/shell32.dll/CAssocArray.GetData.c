/*
 * XREFs of ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z
 *     ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _CopyDataOut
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
  int v11; // edi
  void *v12; // rcx
  unsigned int All; // ebx
  int v14; // eax
  void *v15; // rcx
  void *v16; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  void **v20; // [rsp+20h] [rbp-30h]
  void *v21; // [rsp+28h] [rbp-28h] BYREF
  char v22; // [rsp+30h] [rbp-20h]
  void **v23; // [rsp+38h] [rbp-18h] BYREF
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
    {
      v6 = *(const unsigned __int16 **)((char *)&unk_18070F060 + v18 + 8);
    }
    All = CAssocArray::_QueryAllElements<_lambda_3b9cd9844cf1772c3628865433912c6e_>(
            v9,
            *(_DWORD *)((char *)&unk_18070F060 + v18),
            v6);
    if ( (All & 0x80000000) == 0 )
    {
      return 0LL;
    }
    v19 = 491LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
      (const char *)All);
    return All;
  }
  pv = 0LL;
  v22 = 1;
  v10 = 16 * v8;
  if ( !a4 )
  {
    v6 = *(const unsigned __int16 **)((char *)&unk_18070F060 + v10 + 8);
  }
  v21 = 0LL;
  v23 = &v21;
  v11 = CAssocArray::_QueryAllElements<_lambda_b5ad21445389323fc60cd5fdceb4cd75_>(
          v9,
          *(_DWORD *)((char *)&unk_18070F060 + v10),
          v6,
          &v23,
          (__int64)&pv);
  if ( v22 )
  {
    v12 = *v20;
    *v20 = v21;
    if ( v12 )
    {
      CoTaskMemFree(v12);
    }
  }
  All = -2147023741;
  if ( v11 == -2147023741 )
  {
    goto LABEL_12;
  }
  if ( v11 >= 0 )
  {
    v14 = CopyDataOut((a2 & 0x20) != 0, (__int64)pv, a5, a6);
    All = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        487LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
        (const char *)(unsigned int)v14);
      v15 = pv;
      pv = 0LL;
      if ( v15 )
      {
        CoTaskMemFree(v15);
      }
      return All;
    }
    v16 = pv;
    pv = 0LL;
    if ( v16 )
    {
      CoTaskMemFree(v16);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    486LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
    (const char *)(unsigned int)v11);
  All = v11;
LABEL_12:
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
  return All;
}
