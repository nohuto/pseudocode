/*
 * XREFs of ??1?$unique_ptr@MU?$function_deleter@P6AXPEAX@Z$1?_freea@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 * Callers:
 *     ?GetChannelPeakValues@CAudioStream@@QEAAJIPEAM@Z
 *     ?GetPeakValue@CAudioStream@@QEAAJPEAM@Z
 *     __lambda_35a99e81c10ac42a3cc1e4a4d339e353_::operator()_::_1_::dtor$0
 *     _CAudioStream::GetChannelPeakValues_::_1_::dtor$1
 *     _CAudioStream::GetPeakValue_::_1_::dtor$1
 * Callees:
 *     _freea
 */

void __fastcall wistd::unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>::~unique_ptr<float,wil::function_deleter<void (*)(void *),&void _freea(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    freea(v1);
  }
}
