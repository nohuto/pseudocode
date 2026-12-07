/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?AERTDestroyHeap@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??1CCpuMemoryBufferFactory@@UEAA@XZ
 * Callees:
 *     ?AERTDestroyHeap@@YAXPEAX@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void AERTDestroyHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void AERTDestroyHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        void **a1,
        __int64 a2,
        __int64 a3)
{
  void *v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    AERTDestroyHeap(v3, a2, a3);
  }
}
