/*
 * XREFs of ?Initialize@CPrivateAPO@@QEAAJAEBU_GUID@@PEBGW4APO_TYPE@@1PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioProcessingObjectRT@@PEAPEAUIAudioProcessingObjectConfiguration@@PEAPEAUIAudioProcessingObjectNotifications@@@Z
 * Callers:
 *     _lambda_89f25345d625e50d879fcb99a1803143_::operator()
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CSystemEffectWrapper@@SAJAEBU_GUID@@PEAUIMMDevice@@PEBGW4APO_TYPE@@PEAUIUnknown@@2PEAPEAU5@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPrivateAPO::Initialize(
        __int64 a1,
        const IID *a2,
        const unsigned __int16 *a3,
        int a4,
        const WCHAR *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 a9)
{
  __int64 *ppv; // rbx
  __int64 v14; // rcx
  int Instance; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  ppv = (__int64 *)(a1 + 40);
  if ( a4 )
  {
    v17 = *ppv;
    *ppv = 0LL;
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    Instance = CSystemEffectWrapper::Create(a2, (__int64)a2, a3, a4, a1, a5, ppv);
    if ( Instance < 0 )
    {
      v16 = 65LL;
      goto LABEL_6;
    }
LABEL_11:
    v27[0] = 0LL;
    v18 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*ppv)(
            *ppv,
            &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10,
            v27);
    Instance = v18;
    if ( v18 >= 0 )
    {
      v25 = 0LL;
      v19 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*ppv)(
              *ppv,
              &GUID_9e1d6a6d_ddbc_4e95_a4c7_ad64ba37846c,
              &v25);
      Instance = v19;
      if ( v19 >= 0 )
      {
        v26 = 0LL;
        v20 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*ppv)(
                *ppv,
                &GUID_0e5ed805_aba6_49c3_8f9a_2b8c889c4fa8,
                &v26);
        Instance = v20;
        if ( v20 >= 0 )
        {
          *(_BYTE *)(a1 + 32) = 1;
          v21 = v27[0];
          v27[0] = 0LL;
          *a6 = v21;
          v22 = v25;
          v25 = 0LL;
          *a7 = v22;
          v23 = v26;
          v26 = 0LL;
          *a8 = v23;
          (**(void (__fastcall ***)(__int64, GUID *, __int64))*ppv)(
            *ppv,
            &GUID_56b0c76f_02fd_4b21_a52e_9f8219fc86e4,
            a9);
          wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v26);
          wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v25);
          Instance = 0;
          goto LABEL_19;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          75LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
          (const char *)(unsigned int)v20);
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v26);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          72LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
          (const char *)(unsigned int)v19);
      }
      wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        69LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
        (const char *)(unsigned int)v18);
    }
LABEL_19:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v27);
    return (unsigned int)Instance;
  }
  v14 = *ppv;
  *ppv = 0LL;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  Instance = CoCreateInstance(a2, 0LL, 1u, &GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    goto LABEL_11;
  }
  v16 = 57LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
