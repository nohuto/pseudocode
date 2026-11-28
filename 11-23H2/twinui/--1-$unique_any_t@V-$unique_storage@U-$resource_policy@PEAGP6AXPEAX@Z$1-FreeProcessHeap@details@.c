/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802E452C
 * Callers:
 *     __lambda_8410849b06fa7a8aa0bdf3abcd982d17_::_lambda_invoker_cdecl__::_1_::dtor$0 @ 0x1802E3C68 (__lambda_8410849b06fa7a8aa0bdf3abcd982d17_--_lambda_invoker_cdecl__--_1_--dtor$0.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092E34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(
        DirectUI **a1,
        void *a2)
{
  DirectUI *v2; // rcx

  v2 = *a1;
  if ( v2 )
    DirectUI::HFree(v2, a2);
}
