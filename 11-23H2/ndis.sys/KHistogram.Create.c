/*
 * XREFs of ?Create@KHistogram@@SAPEAV1@_K0K@Z
 * Callers:
 *     ndisAllocateHistogramEntry
 * Callees:
 *     memset
 */

struct KHistogram *__fastcall KHistogram::Create(unsigned __int64 a1, unsigned __int64 a2, unsigned int a3)
{
  size_t v6; // rbp
  _QWORD *Pool2; // rax
  _QWORD *v8; // rbx

  if ( a3 < 2 )
  {
    return 0LL;
  }
  if ( !is_mul_ok(a2, a3) )
  {
    return 0LL;
  }
  if ( a1 + a2 * a3 < a1 )
  {
    return 0LL;
  }
  v6 = 2LL * a3;
  if ( v6 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  if ( (unsigned int)v6 >= 0xFFFFFFEC )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v6 + 20), 'tsHK');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  *Pool2 = a1;
  Pool2[1] = a2;
  *((_DWORD *)Pool2 + 4) = a3;
  memset((char *)Pool2 + 20, 0, v6);
  return (struct KHistogram *)v8;
}
