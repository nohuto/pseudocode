/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x180066030
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x180060114 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::get_deleter(
        __int64 a1,
        __int64 a2)
{
  bool v3; // al
  __int64 v4; // rdx

  v3 = type_info::operator==(a2, (__int64)&bond::blob::deleter<std::shared_ptr<char const>> `RTTI Type Descriptor');
  v4 = 0LL;
  if ( v3 )
    return a1 + 24;
  return v4;
}
