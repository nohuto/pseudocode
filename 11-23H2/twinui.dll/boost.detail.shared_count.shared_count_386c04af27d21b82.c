/*
 * XREFs of ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z
 * Callees:
 *     ??0?$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall boost::detail::shared_count::shared_count(_QWORD *a1, __int64 a2, __int64 *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  std::_Ref_count_base *v8; // rcx

  try
  {
    *a1 = 0LL;
    v6 = operator new(0x28uLL);
    v7 = v6;
    if ( v6 )
    {
      v6[2] = 1;
      v6[3] = 1;
      *(_QWORD *)v6 = &boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::`vftable';
      *((_QWORD *)v6 + 2) = a2;
      std::shared_ptr<char const>::shared_ptr<char const>((_QWORD *)v6 + 3, a3);
    }
  }
  catch ( ... )
  {
    bond::blob::deleter<std::shared_ptr<char const>>::operator()(a3);
    throw;
  }
  *a1 = v7;
  v8 = (std::_Ref_count_base *)a3[1];
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  return a1;
}
