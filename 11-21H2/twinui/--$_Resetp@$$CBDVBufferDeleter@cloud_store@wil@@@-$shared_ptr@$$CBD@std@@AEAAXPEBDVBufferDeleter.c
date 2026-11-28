/*
 * XREFs of ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18027CAA4
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1802878DC (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@PEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x18027E258 (--0-$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@QEAA@PEBDVBufferDeleter@cloud_sto.c)
 *     ?_Reset0@?$_Ptr_base@$$CBD@std@@QEAAXPEBDPEAV_Ref_count_base@2@@Z @ 0x1802872D8 (-_Reset0@-$_Ptr_base@$$CBD@std@@QEAAXPEBDPEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::shared_ptr<char const>::_Resetp<char const,wil::cloud_store::BufferDeleter>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  void *v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    v6 = operator new(0x20uLL);
    v7 = 0LL;
    if ( v6 )
    {
      v8 = *a3;
      v12 = v8;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v7 = std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>(
             v6,
             a2,
             &v12);
    }
    std::_Ptr_base<char const>::_Reset0(a1, a2, v7);
    v9 = a3;
  }
  catch ( ... )
  {
    wil::cloud_store::BufferDeleter::operator()(a3);
    throw;
  }
  return wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v9);
}
