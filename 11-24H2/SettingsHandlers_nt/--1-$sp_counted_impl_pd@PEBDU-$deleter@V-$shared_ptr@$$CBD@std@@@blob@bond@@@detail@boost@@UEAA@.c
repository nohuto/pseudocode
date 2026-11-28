/*
 * XREFs of ??1?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAA@XZ @ 0x1800A4800
 * Callers:
 *     ??_G?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXI@Z @ 0x1800A5ED0 (--_G-$sp_counted_impl_pd@PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAA.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void **__fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::~sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  void **result; // rax

  v2 = (std::_Ref_count_base *)a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  result = &boost::detail::sp_counted_base::`vftable';
  *a1 = &boost::detail::sp_counted_base::`vftable';
  return result;
}
