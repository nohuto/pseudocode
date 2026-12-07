/*
 * XREFs of ??1CSubmixImpl@@QEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCProcessSubmix@@@ATL@@UEAA@XZ
 *     ??1?$CComAggObject@VCStreamGroup@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCProcessSubmix@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCStreamGroup@@@ATL@@UEAA@XZ
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CFormatConverterPipe@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?DisconnectFromRightSubmix@CSubmixImpl@@UEAAXPEAUISubmix@@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?FreeNode@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?FreeNode@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?GetHistoryBufferManager@@YAJPEAPEAVCAudioHistoryBufferManager@@@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Remove@CAudioHistoryBufferManager@@QEAAJ_K@Z
 *     ?RemoveAll@?$CAtlList@PEAVCChildSubmixInstance@@V?$CElementTraits@PEAVCChildSubmixInstance@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSubmixImpl::~CSubmixImpl(CSubmixImpl *this)
{
  __int64 *v2; // r14
  struct ISubmix *v3; // rdx
  __int64 v4; // rcx
  __int64 i; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  _QWORD **v11; // rsi
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 **v16; // rbx
  __int64 *v17; // rdx
  void *v18; // rsi
  __int64 v19; // rax
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF
  __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &CSubmixImpl::`vftable';
  v2 = (__int64 *)((char *)this + 304);
  v3 = (struct ISubmix *)*((_QWORD *)this + 38);
  if ( v3 )
  {
    CSubmixImpl::DisconnectFromRightSubmix(this, v3);
  }
  if ( *((_QWORD *)this + 11) )
  {
    v11 = (_QWORD **)((char *)this + 72);
    while ( 1 )
    {
      v12 = *v11;
      if ( !*v11 )
      {
        break;
      }
      wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
        &v21,
        v12[2]);
      v13 = (_QWORD *)*v12;
      *v11 = (_QWORD *)*v12;
      if ( v13 )
      {
        v13[1] = 0LL;
      }
      else
      {
        *((_QWORD *)this + 10) = 0LL;
      }
      ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::FreeNode(
        (__int64)this + 72,
        v12);
      v14 = v21;
      if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 120LL))(v21) )
      {
        lpCriticalSection = 0LL;
        if ( (int)GetHistoryBufferManager((struct CAudioHistoryBufferManager **)&lpCriticalSection) >= 0 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 120LL))(v14);
          CAudioHistoryBufferManager::Remove(lpCriticalSection, v15);
        }
      }
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v21);
      if ( !*((_QWORD *)this + 11) )
      {
        goto LABEL_4;
      }
    }
LABEL_33:
    ATL::AtlThrowImpl(-2147467259);
  }
LABEL_4:
  if ( *((_QWORD *)this + 17) )
  {
    v16 = (__int64 **)((char *)this + 120);
    do
    {
      v17 = *v16;
      if ( !*v16 )
      {
        goto LABEL_33;
      }
      v18 = (void *)v17[2];
      v19 = *v17;
      *v16 = (__int64 *)*v17;
      if ( v19 )
      {
        *(_QWORD *)(v19 + 8) = 0LL;
      }
      else
      {
        *((_QWORD *)this + 16) = 0LL;
      }
      ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::FreeNode(
        (__int64)this + 120,
        v17);
      operator delete(v18);
    }
    while ( *((_QWORD *)this + 17) );
  }
  EnterCriticalSection(&g_CritSecSubmixList);
  for ( i = SubmixList; i; i = *(_QWORD *)i )
  {
    if ( *(CSubmixImpl **)(i + 16) == this )
    {
      ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAt(v4, (_QWORD *)i);
      break;
    }
  }
  LeaveCriticalSection(&g_CritSecSubmixList);
  PublishDeviceGraphWnfState(v7, v6);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(v2);
  CFormatConverterPipe::~CFormatConverterPipe((CSubmixImpl *)((char *)this + 272));
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 33);
  v8 = (void *)*((_QWORD *)this + 28);
  *((_QWORD *)this + 28) = 0LL;
  if ( v8 )
  {
    CoTaskMemFree(v8);
  }
  v9 = (void *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v9 )
  {
    CoTaskMemFree(v9);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  ATL::CAtlList<CChildSubmixInstance *,ATL::CElementTraits<CChildSubmixInstance *>>::RemoveAll((__int64 *)this + 15);
  ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::RemoveAll((__int64)this + 72);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  ATL::CAutoPtr<CPipeInstance>::Free((CPipeInstance **)this + 3);
  v10 = (void *)*((_QWORD *)this + 1);
  if ( v10 )
  {
    CoTaskMemFree(v10);
  }
}
