/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z
 *     ?InitializeDirectUI@@YAJXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate_0
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHActivateContext
 *     SHFusionCreateDialogIndirectParam
 *     SHFusionCreateDialogParam
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::_SyncThreadProc(CProgressDialog *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // eax
  int inited; // eax
  __int64 v7; // rcx
  void **v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r9
  HWND v13; // r8
  HWND v14; // rax
  HWND DialogParam; // rbx
  DWORD v16; // ebx
  DWORD CurrentThreadId; // eax
  LPCDLGTEMPLATEW lpTemplate; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+40h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_ProgressDialog_SyncDialogThread_Start, a3, 1u, &v21);
  }
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  *((_QWORD *)this + 13) = 0LL;
  if ( SHActivateContext(&ulCookie) )
  {
    v5 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v5;
    if ( v5 >= 0 )
    {
      inited = InitThread(2LL);
      *((_DWORD *)this + 23) = inited;
      if ( inited >= 0
        && (int)CProgressDialogUI::Create((struct DirectUI::Element **)&v21, *((_DWORD *)this + 36) == 0, this) >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
        {
          lpTemplate = 0LL;
          v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)&lpTemplate);
          v10 = anonymous_namespace_::TextScaleDialogTemplate_0(g_hinst, v9, (char **)v8);
          v13 = (HWND)*((_QWORD *)this + 12);
          v14 = v10 < 0
              ? SHFusionCreateDialogParam(v11, (const WCHAR *)0x47F, v13, CProgressDialogUI::DialogProc, v21.Ptr)
              : SHFusionCreateDialogIndirectParam(g_hinst, lpTemplate, v13, v12, v21.Ptr);
          DialogParam = v14;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((void **)&lpTemplate);
        }
        else
        {
          DialogParam = SHFusionCreateDialogParam(
                          v7,
                          (const WCHAR *)0x47F,
                          *((HWND *)this + 12),
                          CProgressDialogUI::DialogProc,
                          v21.Ptr);
        }
        if ( DialogParam )
        {
          *((_QWORD *)this + 13) = DialogParam;
          if ( *((_QWORD *)this + 12) )
          {
            if ( (*((_BYTE *)this + 116) & 1) == 0 )
            {
              v16 = *((_DWORD *)this + 76);
              CurrentThreadId = GetCurrentThreadId();
              *((_DWORD *)this + 77) = AttachThreadInput(CurrentThreadId, v16, 0);
            }
          }
        }
      }
    }
    if ( ulCookie )
    {
      DeactivateActCtx(0, ulCookie);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)&v22, &ShellTask_ProgressDialog_SyncDialogThread_Stop, v4, 1u, &v22);
  }
  return 1LL;
}
