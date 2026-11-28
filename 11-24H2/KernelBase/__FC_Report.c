/*
 * XREFs of __FC_Report @ 0x180181600
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z @ 0x18011F230 (--0-$function@$$A6AJAEAV-$vector_nothrow@I@fc@@PEA_K@Z@wistd@@QEAA@AEBV01@@Z.c)
 *     ??R?$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@wistd@@@Z@wistd@@QEBAXIW4__FC_Report_Kind@@IPEBDJI11PEAXV?$function@$$A6AJI@Z@1@@Z @ 0x18017B490 (--R-$function@$$A6AXIW4__FC_Report_Kind@@IPEBDJI11PEAXV-$function@$$A6AJI@Z@wistd@@@Z@wistd@@QEB.c)
 */

_UNKNOWN **__fastcall _FC_Report(int a1, int a2, int a3, __int64 a4, char a5, __int64 a6)
{
  _UNKNOWN **result; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // [rsp+30h] [rbp-B8h]
  int v14; // [rsp+38h] [rbp-B0h]
  int v15; // [rsp+40h] [rbp-A8h]
  _BYTE v16[128]; // [rsp+60h] [rbp-88h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h] BYREF

  result = &retaddr;
  if ( fc::details::g_config )
  {
    v11 = *(_QWORD *)(fc::details::g_config + 72);
    if ( *(_QWORD *)(v11 + 864) )
    {
      v12 = wistd::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>::function<long (fc::vector_nothrow<unsigned int> &,unsigned __int64 *)>(
              (__int64)v16,
              v11 + 872);
      return (_UNKNOWN **)wistd::function<void (unsigned int,enum __FC_Report_Kind,unsigned int,char const *,long,unsigned int,char const *,char const *,void *,wistd::function<long (unsigned int)>)>::operator()(
                            v11 + 752,
                            a1,
                            a2,
                            a3,
                            a4,
                            a5,
                            v13,
                            v14,
                            v15,
                            a6,
                            v12);
    }
  }
  return result;
}
