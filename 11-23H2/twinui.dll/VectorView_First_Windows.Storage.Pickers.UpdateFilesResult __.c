/*
 * XREFs of ??$VectorView_First@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@@YAJPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@PEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@123@@Z
 * Callers:
 *     ?First@CUpdateFilesResultArray@@UEAAJPEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@QEAA@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VectorView_First<Windows::Storage::Pickers::UpdateFilesResult *>(__int64 a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 (__fastcall ***updated)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    updated = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>(
                                                                  (__int64)v4,
                                                                  a1);
    v6 = updated;
    if ( updated )
    {
      v7 = (**updated)(updated, &GUID_081d7f8f_3ea9_50ee_a46b_2a74e2727fbc, a2);
      goto LABEL_6;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v7 = -2147024882;
LABEL_6:
  if ( v6 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v6)[2])(v6);
  }
  return v7;
}
