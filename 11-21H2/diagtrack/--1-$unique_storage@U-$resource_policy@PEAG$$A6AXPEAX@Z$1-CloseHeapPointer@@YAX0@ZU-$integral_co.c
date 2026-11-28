/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAX@Z$1?CloseHeapPointer@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180286DE4
 * Callers:
 *     TelIsOsInProcessorMode @ 0x1802874CC (TelIsOsInProcessorMode.c)
 * Callees:
 *     ??$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z @ 0x180166FEC (--$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (void *),&void CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (void *),&void CloseHeapPointer(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  void (__fastcall *v3)(wil::details *, void *); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = wil::details::FreeProcessHeap;
    return wistd::invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v3, &v2);
  }
  return result;
}
