/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_TP_IO@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180206B64
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_IO@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180206B58 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_IO@@P6AXPEAU1@@Z$1-Destroy@-$Dest.c)
 *     ??1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ @ 0x180206B9C (--1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$invoke@P6AXPEAU_TP_IO@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_IO@@@ZAEAPEAU1@@Z @ 0x18020694C (--$invoke@P6AXPEAU_TP_IO@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_TP_IO@@@ZAEAPEAU1@@Z.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall *v3)(); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = wil::details::DestroyThreadPoolIo<0>::Destroy;
    return wistd::invoke<void (*)(_TP_IO *),_TP_IO * &>((__int64 (__fastcall **)(_QWORD))&v3, &v2);
  }
  return result;
}
