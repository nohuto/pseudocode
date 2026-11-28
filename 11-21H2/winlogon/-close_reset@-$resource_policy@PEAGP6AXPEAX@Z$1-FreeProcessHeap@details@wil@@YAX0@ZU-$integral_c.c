/*
 * XREFs of ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x14007FF60
 * Callers:
 *     _lambda_f70e1586d0b09ab7e55d97561d3048e1_::operator() @ 0x14003FB6C (_lambda_f70e1586d0b09ab7e55d97561d3048e1_--operator().c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(
        void *a1)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  MemoryFree(a1);
  SetLastError(LastError);
}
