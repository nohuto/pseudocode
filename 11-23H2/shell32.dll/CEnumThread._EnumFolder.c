/*
 * XREFs of ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z
 * Callers:
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??I?$com_ptr_t@UIPrivateEnumFlags@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIPrivateEnumFlags@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54161711@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z
 *     ?IsCanceled@CEnumLock@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumThread::_EnumFolder(CEnumThread *this, IUnknown *a2, unsigned int *a3)
{
  int v6; // ebp
  HRESULT (__stdcall *QueryInterface)(IEnumIDList *, const IID *const, void **); // rbx
  __int64 *v8; // rax
  unsigned int v9; // ebx
  int v10; // eax
  void *v11; // rcx
  __int64 v12; // rcx
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = 0;
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_DefView_Enumeration_Start, (__int64)a3, 1u, &v16);
  }
  IUnknown_SetSite(
    a2,
    (IUnknown *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54161711>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54161711>::GetImpl'::`2'::impl)
    && (*((_BYTE *)this + 120) & 0x40) != 0 )
  {
    v16.Ptr = 0LL;
    QueryInterface = (HRESULT (__stdcall *)(IEnumIDList *, const IID *const, void **))a2->lpVtbl->QueryInterface;
    v8 = wil::com_ptr_t<IPrivateEnumFlags,wil::err_exception_policy>::operator&((__int64 *)&v16);
    if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_e9bf9a59_f3cd_45f1_ac65_5e2f179e8c91,
           v8) >= 0 )
    {
      (*(void (__fastcall **)(ULONGLONG, _QWORD, __int64))(*(_QWORD *)v16.Ptr + 24LL))(
        v16.Ptr,
        *((unsigned int *)this + 24),
        2LL);
    }
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v16);
  }
  v9 = 0;
  while ( !CEnumLock::IsCanceled(*((CEnumLock **)this + 17)) && v9 < *((_DWORD *)this + 39) )
  {
    v10 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _BYTE *))a2->lpVtbl[1].QueryInterface)(
            a2,
            1LL,
            &pv,
            v15);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2165LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
        (const char *)(unsigned int)v10);
      break;
    }
    if ( !v10 )
    {
      v6 = CEnumLock::AddItem(*((CEnumLock **)this + 17), (struct _ITEMID_CHILD *)pv);
      if ( v6 < 0 )
      {
        v11 = pv;
      }
      else
      {
        ++v9;
        v11 = 0LL;
        pv = 0LL;
      }
      CoTaskMemFree(v11);
      if ( v6 >= 0 )
      {
        continue;
      }
    }
    break;
  }
  IUnknown_SetSite(a2, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(v12, &Shell32_DefView_Enumeration_Stop, v9);
  }
  if ( a3 )
  {
    *a3 = v9;
  }
  return (unsigned int)v6;
}
