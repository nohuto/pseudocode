/*
 * XREFs of ??R?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@wistd@@QEBAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@1@@Z @ 0x1800E3A08
 * Callers:
 *     __FC_Report @ 0x1800EA970 (__FC_Report.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180003074 (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wistd::function<void (unsigned int,enum __FC_Report_Kind,unsigned int,char const *,long,unsigned int,char const *,char const *,void *,wistd::function<long (unsigned int)>)>::operator()(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        char a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // rcx
  __int64 v12; // rbx
  int v14; // [rsp+60h] [rbp-51h] BYREF
  int v15; // [rsp+68h] [rbp-49h] BYREF
  int v16; // [rsp+70h] [rbp-41h] BYREF
  int v17; // [rsp+78h] [rbp-39h] BYREF
  __int64 v18; // [rsp+80h] [rbp-31h] BYREF
  __int64 v19; // [rsp+90h] [rbp-21h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v21[4]; // [rsp+B0h] [rbp-1h] BYREF

  v11 = *(_QWORD *)(a1 + 112);
  v12 = a11;
  v21[0] = a5;
  v18 = a10;
  v17 = a2;
  v16 = a3;
  v15 = a4;
  v19 = 0LL;
  v20 = 0LL;
  v14 = 0;
  if ( !v11 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(0LL);
  (*(void (__fastcall **)(__int64, int *, int *, int *, __int64 *, char *, int *, __int64 *, __int64 *, __int64 *, __int64))(*(_QWORD *)v11 + 32LL))(
    v11,
    &v17,
    &v16,
    &v15,
    v21,
    &a6,
    &v14,
    &v20,
    &v19,
    &v18,
    a11);
  return wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(v12);
}
