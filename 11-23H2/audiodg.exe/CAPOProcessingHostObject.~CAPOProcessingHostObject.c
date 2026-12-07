/*
 * XREFs of ??1CAPOProcessingHostObject@@UEAA@XZ
 * Callers:
 *     ??_ECAPOProcessingHostObject@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShutdownWorkQueue@CAPOProcessingHostObject@@AEAAJXZ
 */

void __fastcall CAPOProcessingHostObject::~CAPOProcessingHostObject(CAPOProcessingHostObject *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  std::_Ref_count_base *v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  *(_QWORD *)this = &CAPOProcessingHostObject::`vftable';
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  if ( *((_QWORD *)this + 10) )
  {
    v4 = CAPOProcessingHostObject::ShutdownWorkQueue(this);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        68LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghostobject.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  DeleteCriticalSection(v2);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 4);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 3);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
