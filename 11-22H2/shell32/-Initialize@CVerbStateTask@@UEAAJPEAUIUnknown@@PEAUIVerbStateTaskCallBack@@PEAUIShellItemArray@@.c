/*
 * XREFs of ?Initialize@CVerbStateTask@@UEAAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExplorerCommand@@PEAUHKEY__@@PEBGI@Z @ 0x18030D2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18003FCBC (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAPEAPEAVCMarshalStream@CMarshaledInterface@@XZ @ 0x180060C78 (-ReleaseAndGetAddressOf@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAPEAPEA.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

int __fastcall CVerbStateTask::Initialize(
        CVerbStateTask *this,
        struct IExplorerCommand *a2,
        struct IExplorerCommand *a3,
        struct IExplorerCommand *a4,
        struct IExplorerCommand *a5,
        HKEY hKey,
        const unsigned __int16 *a7,
        unsigned int a8)
{
  int result; // eax
  bool v13; // sf
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  int v17; // ebx
  __int64 v18; // rdx
  __int64 *AddressOf; // rax
  __int64 *v20; // rax
  __int64 *v21; // rax
  __int64 *v22; // rax
  PHKEY phkResult; // [rsp+20h] [rbp-38h]
  struct IExplorerCommand *v24; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]

  *((_DWORD *)this + 2) = a8;
  if ( hKey )
  {
    result = RegOpenKeyExW(hKey, 0LL, 0, 9u, (PHKEY)this + 2);
    v13 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v13 = result < 0;
    }
    if ( v13 )
      return result;
    CoTaskMemFree(*((LPVOID *)this + 3));
    v16 = -1LL;
    do
      ++v16;
    while ( a7[v16] );
    v17 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, a7, v16, (__int64)phkResult, (char **)this + 3);
    if ( v17 < 0 )
    {
      v18 = 5234LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"shell\\shell32\\uitasks.cpp",
        (const char *)(unsigned int)v17);
      return v17;
    }
  }
  v25 = 1;
  v24 = a3;
  AddressOf = Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::ReleaseAndGetAddressOf((__int64 *)this + 6);
  v17 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          AddressOf,
          (__int64)&GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
          &v24,
          &v25);
  if ( v17 < 0 )
  {
    v18 = 5237LL;
    goto LABEL_9;
  }
  if ( !a2
    || (v25 = 1,
        v24 = a2,
        v20 = Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::ReleaseAndGetAddressOf((__int64 *)this + 4),
        result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                   v20,
                   (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                   &v24,
                   &v25),
        result >= 0) )
  {
    if ( !a4
      || (v25 = 1,
          v24 = a4,
          v21 = Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::ReleaseAndGetAddressOf((__int64 *)this + 7),
          result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     v21,
                     (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     &v24,
                     &v25),
          result >= 0) )
    {
      if ( !a5 )
        return 0;
      v25 = 1;
      v24 = a5;
      v22 = Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::ReleaseAndGetAddressOf((__int64 *)this + 5);
      result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                 v22,
                 (__int64)&GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 &v24,
                 &v25);
      if ( result >= 0 )
        return 0;
    }
  }
  return result;
}
