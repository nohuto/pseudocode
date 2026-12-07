/*
 * XREFs of ??1CGradientSource@@MEAA@XZ
 * Callers:
 *     ??1CGradientBrush@@MEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?clear_region@?$vector_facade@V?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CGradientSource::~CGradientSource(CGradientSource *this)
{
  __int64 v1; // rax
  __int64 *v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v6; // r8
  void *v7; // rcx
  bool v8; // zf
  __int64 v9; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)(v1 + 48) = 0LL;
  }
  v3 = (__int64 *)((char *)this + 24);
  v4 = *((_QWORD *)this + 3);
  v5 = *((_QWORD *)this + 4);
  while ( v4 != v5 )
  {
    v9 = *(_QWORD *)v4 + 16LL + *(int *)(*(_QWORD *)(*(_QWORD *)v4 + 16LL) + 8LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(
      v9,
      ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    v4 += 8LL;
  }
  v6 = (v3[1] - *v3) >> 3;
  if ( v6 )
  {
    detail::vector_facade<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy>,2,1,detail::liberal_expansion_policy>>::clear_region(
      v3,
      0LL,
      v6);
  }
  v7 = (void *)*v3;
  v8 = *v3 == (_QWORD)(v3 + 3);
  *v3 = 0LL;
  if ( v8 )
  {
    v7 = 0LL;
  }
  operator delete(v7);
  wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::~com_ptr_t<ID2DBitmap,wil::err_returncode_policy>((__int64)this + 16);
}
