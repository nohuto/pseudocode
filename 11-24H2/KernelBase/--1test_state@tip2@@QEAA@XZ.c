/*
 * XREFs of ??1test_state@tip2@@QEAA@XZ @ 0x18014726C
 * Callers:
 *     ??1?$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@XZ @ 0x1801471EC (--1-$shared_data@$0A@$0A@$0A@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E678 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18014761C (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 *     ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18014766C (--_Gtest_flag@tip2@@QEAAPEAXI@Z.c)
 */

void __fastcall tip2::test_state::~test_state(tip2::test_state *this, unsigned int a2)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi
  unsigned __int64 i; // rdi
  unsigned __int64 v7; // rsi
  __int64 v8; // rdi

  v2 = (unsigned __int64 *)((char *)this + 128);
  if ( *((_QWORD *)this + 14) )
  {
    v4 = 0LL;
    if ( *v2 )
    {
      v5 = 0LL;
      do
      {
        tip2::test_flag::`scalar deleting destructor'((tip2::test_flag *)(v5 + *((_QWORD *)this + 14)), a2);
        ++v4;
        v5 += 104LL;
      }
      while ( v4 < *v2 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *v2 = 0LL;
  if ( *((_QWORD *)this + 11) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 13); ++i )
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)(*((_QWORD *)this + 11) + 8 * i));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 11));
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      v8 = 0LL;
      do
      {
        wil::StoredFailureInfo::`scalar deleting destructor'((wil::StoredFailureInfo *)(v8 + *((_QWORD *)this + 8)), a2);
        ++v7;
        v8 += 168LL;
      }
      while ( v7 < *((_QWORD *)this + 10) );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 8));
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this);
}
