/*
 * XREFs of ?GetEffectPackDevNodeId@@YAJU_GUID@@PEAPEAG@Z
 * Callers:
 *     ?CreateGlobalEffectPackConfiguration@EffectPackConfiguration@@SAJU_GUID@@AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetEffectPackRegistryPath@@YAJU_GUID@@_KPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetEffectPackDevNodeId(struct _GUID *a1, char **a2)
{
  int EffectPackRegistryPath; // eax
  unsigned int v4; // ebx
  int RegistryPropertyStore; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-C8h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v17[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = 0LL;
  v16 = *a1;
  EffectPackRegistryPath = GetEffectPackRegistryPath(&v16, (__int64)a2, v17);
  v4 = EffectPackRegistryPath;
  if ( EffectPackRegistryPath >= 0 )
  {
    v14 = 0LL;
    RegistryPropertyStore = MMDeviceCreateRegistryPropertyStore((__int64)v17, 131097LL, (__int64)&v14);
    v4 = RegistryPropertyStore;
    if ( RegistryPropertyStore < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        25LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\effectpackutil.cpp",
        (const char *)(unsigned int)RegistryPropertyStore);
LABEL_16:
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v14);
      return v4;
    }
    memset(&pvar, 0, sizeof(pvar));
    v6 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v14 + 40LL))(
           v14,
           &PKEY_FX_ObjectId,
           &pvar);
    v4 = v6;
    if ( v6 >= 0 )
    {
      if ( pvar.vt != 31 )
      {
        v4 = -2147467259;
        v10 = 2147500037LL;
        v9 = 29LL;
        goto LABEL_8;
      }
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( *(_WORD *)(pvar.hVal.QuadPart + 2 * v11) );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, pvar.bstrVal, v11, v13, a2);
      v4 = v6;
      if ( v6 >= 0 )
      {
        PropVariantClear(&pvar);
        v4 = 0;
        goto LABEL_16;
      }
      v9 = 30LL;
    }
    else
    {
      v9 = 28LL;
    }
    v10 = (unsigned int)v6;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\effectpackutil.cpp",
      (const char *)v10);
    PropVariantClear(&pvar);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    22LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\effectpackutil.cpp",
    (const char *)(unsigned int)EffectPackRegistryPath);
  return v4;
}
