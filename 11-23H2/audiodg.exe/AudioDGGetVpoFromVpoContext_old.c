/*
 * XREFs of AudioDGGetVpoFromVpoContext_old
 * Callers:
 *     AudioDGGetVpoFromVpoContext
 * Callees:
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?lock@critical_section@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Lookup@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEBAPEAVCVpoContext@@AEBK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AudioDGGetVpoFromVpoContext_old(__int64 a1, int a2, __int64 a3, unsigned int a4, __int64 *a5)
{
  __int64 v7; // rcx
  __int64 v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rsi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD, __int64, __int64 *); // rdi
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, __int64 *); // rdi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // [rsp+30h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v26; // [rsp+70h] [rbp+30h] BYREF
  int v27; // [rsp+78h] [rbp+38h] BYREF

  v27 = a2;
  v26 = 0LL;
  v23 = 0LL;
  wil::critical_section::lock(&CVpoContext::s_csMapVpoContext, &v24);
  v8 = ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::Lookup(
         v7,
         &v27);
  CSAutoLock<1>::~CSAutoLock<1>(&v24);
  if ( v8 )
  {
    v12 = *(_QWORD *)(v8 + 80);
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)(v12 + 16) + 24LL);
    v23 = 0LL;
    v14 = v13(v12 + 16, a4, &v23);
    v9 = v14;
    if ( v14 < 0 )
    {
      v11 = 101LL;
LABEL_5:
      v10 = (unsigned int)v14;
      goto LABEL_6;
    }
    v15 = *(_QWORD *)(v8 + 72);
    if ( v15 )
    {
      v16 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v15 + 240LL);
      v17 = v26;
      v26 = 0LL;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v14 = v16(v15, a3, a4, v23, &v26);
      v9 = v14;
      if ( v14 < 0 )
      {
        v11 = 106LL;
        goto LABEL_5;
      }
    }
    else
    {
      v18 = v23;
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 24LL);
      v20 = v26;
      v26 = 0LL;
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v14 = v19(v18, 0LL, &v26);
      v9 = v14;
      if ( v14 < 0 )
      {
        v11 = 110LL;
        goto LABEL_5;
      }
    }
    v21 = v26;
    v26 = 0LL;
    *a5 = v21;
    v9 = 0;
    goto LABEL_17;
  }
  v9 = -2147023728;
  v10 = 2147943568LL;
  v11 = 98LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\vpocontext.cpp",
    (const char *)v10);
LABEL_17:
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v23);
  wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>(&v26);
  return v9;
}
