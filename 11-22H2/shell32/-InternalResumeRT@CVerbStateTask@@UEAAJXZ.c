/*
 * XREFs of ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x1801A9BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800403B4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$?9VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@VCMarshalStream@CMarshaledInterface@@@01@$$T@Z @ 0x180069F80 (--$-9VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@VCMarshalStream@CMars.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVerbStateTask::InternalResumeRT(CVerbStateTask *this)
{
  int RegDataDrivenCommand; // ebx
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  CMarshaledInterface *v5; // rcx
  CMarshaledInterface *v6; // rcx
  _QWORD *v7; // rcx
  CMarshaledInterface *v8; // rcx
  IUnknown *v9; // rdx
  _QWORD *v10; // rcx
  CMarshaledInterface *v11; // rcx
  unsigned int v13; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punkSite; // [rsp+40h] [rbp-20h] BYREF
  void *v16; // [rsp+48h] [rbp-18h] BYREF
  void *v17; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  punk = 0LL;
  RegDataDrivenCommand = -2147467263;
  v3 = *((_QWORD *)this + 11);
  if ( !v3
    || (RegDataDrivenCommand = GetRegDataDrivenCommand(
                                 0LL,
                                 v3,
                                 *((_QWORD *)this + 12),
                                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                 &punk),
        RegDataDrivenCommand < 0) )
  {
    if ( Microsoft::WRL::operator!=<CMarshaledInterface::CMarshalStream>((_QWORD *)this + 14) )
    {
      punk = 0LL;
      RegDataDrivenCommand = -2147467259;
      if ( Microsoft::WRL::operator!=<CMarshaledInterface::CMarshalStream>(v4) )
        RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                                 v5,
                                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                 (void **)&punk,
                                 1);
    }
  }
  if ( RegDataDrivenCommand >= 0 )
  {
    v17 = 0LL;
    RegDataDrivenCommand = -2147467259;
    if ( Microsoft::WRL::operator!=<CMarshaledInterface::CMarshalStream>((_QWORD *)this + 15) )
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(v6, &GUID_f2153260_232e_4474_9d0a_9f2ab153441d, &v17, 1);
    if ( RegDataDrivenCommand >= 0 )
    {
      v16 = 0LL;
      if ( Microsoft::WRL::operator!=<CMarshaledInterface::CMarshalStream>((_QWORD *)this + 16) )
      {
        v16 = 0LL;
        RegDataDrivenCommand = -2147467259;
        if ( Microsoft::WRL::operator!=<CMarshaledInterface::CMarshalStream>(v7) )
          RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                                   v8,
                                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                   &v16,
                                   1);
      }
      punkSite = 0LL;
      if ( RegDataDrivenCommand >= 0 )
      {
        if ( !Microsoft::WRL::operator!=<CMarshaledInterface::CMarshalStream>((_QWORD *)this + 13) )
          goto LABEL_19;
        punkSite = v9;
        RegDataDrivenCommand = -2147467259;
        if ( Microsoft::WRL::operator!=<CMarshaledInterface::CMarshalStream>(v10) )
        {
          RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                                   v11,
                                   &GUID_00000000_0000_0000_c000_000000000046,
                                   (void **)&punkSite,
                                   1);
          v9 = punkSite;
        }
        if ( RegDataDrivenCommand >= 0 )
        {
LABEL_19:
          IUnknown_SetSite(punk, v9);
          v13 = 1;
          ((void (__fastcall *)(IUnknown *, void *, __int64, unsigned int *))punk->lpVtbl[2].AddRef)(
            punk,
            v16,
            1LL,
            &v13);
          if ( !*((_DWORD *)this + 16) )
            RegDataDrivenCommand = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v17 + 32LL))(
                                     v17,
                                     *((unsigned int *)this + 20),
                                     v13);
          IUnknown_SetSite(punk, 0LL);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punkSite);
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v16);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x149C,
      (int)"shell\\shell32\\uitasks.cpp",
      (const char *)(unsigned int)RegDataDrivenCommand);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  return (unsigned int)RegDataDrivenCommand;
}
