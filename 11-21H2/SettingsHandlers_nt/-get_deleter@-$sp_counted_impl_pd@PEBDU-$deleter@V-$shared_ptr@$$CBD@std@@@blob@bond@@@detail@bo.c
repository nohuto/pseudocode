/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x180064BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::get_deleter(
        __int64 a1,
        __int64 a2)
{
  return (a1 + 24) & -(__int64)((unsigned int)__std_type_info_compare(a2 + 8, &qword_180337F18) == 0);
}
