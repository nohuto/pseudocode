/*
 * XREFs of ??$?0PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@shared_count@detail@boost@@QEAA@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@Z
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall boost::detail::shared_count::shared_count(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v6; // rax
  __int64 v7; // r9
  std::_Ref_count_base *v8; // rcx
  _QWORD *result; // rax
  std::_Ref_count_base *v10; // rcx

  *a1 = 0LL;
  try
  {
    v6 = operator new(40LL);
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::`vftable';
    *((_QWORD *)v6 + 2) = a2;
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
      (_QWORD *)v6 + 3,
      a3);
    *a1 = v7;
    v8 = (std::_Ref_count_base *)a3[1];
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
    result = a1;
  }
  catch ( ... )
  {
    *a3 = 0LL;
    v10 = (std::_Ref_count_base *)a3[1];
    a3[1] = 0LL;
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
    throw;
  }
  return result;
}
