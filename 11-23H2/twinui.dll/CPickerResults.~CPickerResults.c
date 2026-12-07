/*
 * XREFs of ??1CPickerResults@@QEAA@XZ
 * Callers:
 *     ??R_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_@@QEBAJW4AsyncStage@Internal@Windows@@JPEAUIPickerInitializationInfo@@AEAVCUpdateFilesAsyncVectorViewResult@@@Z
 *     ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z
 *     __lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator()_::_1_::dtor$3
 *     _CFilePickerInvoker::ShowAndPickSingle_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPickerResults::~CPickerResults(CPickerResults *this)
{
  __int64 v2; // rcx
  __int64 i; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx

  v2 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 2); i = (unsigned int)(i + 1) )
  {
    v4 = *((_QWORD *)this + 2);
    v5 = *(_QWORD *)(v4 + 8 * i);
    *(_QWORD *)(v4 + 8 * i) = 0LL;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  *((_DWORD *)this + 2) = 0;
  CoTaskMemFree(*((LPVOID *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
}
