/*
 * XREFs of ??$_VectorGetMany@U?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@PEAUHSTRING__@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUHSTRING__@@$00@123@IIPEAPEAUHSTRING__@@PEAI@Z @ 0x180410BC0
 * Callers:
 *     ?GetMany@?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x180412590 (-GetMany@-$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHST.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z @ 0x180410A88 (--$_Cleanup@I@Detail@Collections@Foundation@Windows@@YAXPEAPEAUHSTRING__@@I@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<HSTRING__ *,1>,HSTRING__ *>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        _DWORD *a5)
{
  unsigned int v9; // esi
  int v10; // edi
  unsigned int v11; // ecx
  __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned int v15; // [rsp+20h] [rbp-58h] BYREF

  v15 = 0;
  v9 = 0;
  memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v15);
  if ( v10 < 0 )
    goto LABEL_4;
  v11 = v15;
  if ( a2 > v15 )
  {
    v10 = -2147483637;
LABEL_4:
    Windows::Foundation::Collections::Detail::_Cleanup<unsigned int>((HSTRING *)a4, v9);
    return (unsigned int)v10;
  }
  v13 = 0LL;
  if ( a3 )
  {
    while ( 1 )
    {
      v14 = a2 + (unsigned int)v13;
      if ( (unsigned int)v14 >= v11 )
        break;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 48LL))(
              a1,
              v14,
              (__int64)a4 + 8 * v13);
      if ( v10 < 0 )
        goto LABEL_4;
      ++v9;
      v13 = (unsigned int)(v13 + 1);
      if ( (unsigned int)v13 >= a3 )
        break;
      v11 = v15;
    }
  }
  *a5 = v13;
  return (unsigned int)v10;
}
