/*
 * XREFs of ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800362FC
 * Callers:
 *     ?s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z @ 0x1800362F0 (-s_SyncThreadProc@CProgressDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800364E8 (-InitializeDirectUI@@YAJXZ.c)
 *     ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x180037418 (-Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHActivateContext @ 0x1800B13B0 (SHActivateContext.c)
 *     SHFusionCreateDialogParam @ 0x1800B351C (SHFusionCreateDialogParam.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801111B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ @ 0x1801112A0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180113A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_0 @ 0x180120C2C (_anonymous_namespace_--TextScaleDialogTemplate_0.c)
 *     SHFusionCreateDialogIndirectParam @ 0x180164868 (SHFusionCreateDialogIndirectParam.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProgressDialog::_SyncThreadProc(CProgressDialog *this, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  int v5; // eax
  int inited; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  HWND v12; // r8
  __int64 v13; // rax
  __int64 DialogParam; // rbx
  DWORD v15; // ebx
  DWORD CurrentThreadId; // eax
  LPCDLGTEMPLATEW lpTemplate; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR ulCookie; // [rsp+38h] [rbp-38h] BYREF
  LPARAM v20[2]; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &ShellTask_ProgressDialog_SyncDialogThread_Start, a3, 1LL, v20);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  *((_QWORD *)this + 13) = 0LL;
  if ( (unsigned int)SHActivateContext(&ulCookie) )
  {
    v5 = InitializeDirectUI();
    *((_DWORD *)this + 22) = v5;
    if ( v5 >= 0 )
    {
      inited = InitThread(2LL);
      *((_DWORD *)this + 23) = inited;
      if ( inited >= 0
        && (int)CProgressDialogUI::Create((struct DirectUI::Element **)v20, *((_DWORD *)this + 36) == 0, this) >= 0 )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
        {
          lpTemplate = 0LL;
          v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&(&lpTemplate);
          v10 = anonymous_namespace_::TextScaleDialogTemplate_0(g_hinst, v9, v8);
          v12 = (HWND)*((_QWORD *)this + 12);
          v13 = v10 < 0
              ? SHFusionCreateDialogParam(v11, 1151LL, v12, CProgressDialogUI::DialogProc, v20[0])
              : SHFusionCreateDialogIndirectParam(g_hinst, lpTemplate, v12, v20[0]);
          DialogParam = v13;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>(&lpTemplate);
        }
        else
        {
          DialogParam = SHFusionCreateDialogParam(
                          v7,
                          1151LL,
                          *((_QWORD *)this + 12),
                          CProgressDialogUI::DialogProc,
                          v20[0]);
        }
        if ( DialogParam )
        {
          *((_QWORD *)this + 13) = DialogParam;
          if ( *((_QWORD *)this + 12) )
          {
            if ( (*((_BYTE *)this + 116) & 1) == 0 )
            {
              v15 = *((_DWORD *)this + 76);
              CurrentThreadId = GetCurrentThreadId();
              *((_DWORD *)this + 77) = AttachThreadInput(CurrentThreadId, v15, 0);
            }
          }
        }
      }
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v21, &ShellTask_ProgressDialog_SyncDialogThread_Stop, v4, 1LL, v21);
  return 1LL;
}
