/*
 * XREFs of ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@W4AUDIO_DIRECTION@@HW4APO_TYPE@@U2@PEAPEAV1@@Z
 * Callers:
 *     ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 *     ?CreateFormatConverterPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJ_NPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateSubmixPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSUBMIX_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?FixupStreamPipe@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCAPOInstance@@U?$default_delete@VCAPOInstance@@@wistd@@@wistd@@QEAA@XZ
 *     ??1?$unique_ptr@VCAPOProcessNode@@U?$default_delete@VCAPOProcessNode@@@wistd@@@wistd@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetAPOPropertiesInternal@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF__guid_
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAPOProcessNode::CreateAPOProcessNode(
        const struct _GUID *a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        _OWORD *a6,
        CAPOInstance **a7)
{
  int APOPropertiesInternal; // eax
  unsigned int v12; // ebx
  APO_FLAG Flags; // ebx
  CAPOInstance *v14; // rax
  CAPOInstance *v15; // rdi
  CAPOInstance *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  CAPOInstance *v19; // rbx
  const unsigned __int16 *bstrVal; // r8
  __int64 v22; // rdx
  CONFIGRET v23; // eax
  DWORD v24; // eax
  CONFIGRET v25; // eax
  DWORD v26; // eax
  int v27; // eax
  __int64 v28; // r9
  unsigned __int64 v29; // r9
  int v30; // esi
  void *v31; // rcx
  PHKEY phkDevice; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  CAPOInstance *v34; // [rsp+38h] [rbp-C8h] BYREF
  DEVNODE pdnDevInst; // [rsp+40h] [rbp-C0h] BYREF
  CAPOInstance *v36; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  void **v38; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v39; // [rsp+70h] [rbp-90h] BYREF
  char v40; // [rsp+78h] [rbp-88h]
  struct APO_REG_PROPERTIES v41; // [rsp+80h] [rbp-80h] BYREF
  struct _GUID v42; // [rsp+4D0h] [rbp+3D0h] BYREF
  int v43; // [rsp+4E0h] [rbp+3E0h]
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_62a3f78b253e347743ca076fbdb7a17c_Traceguids,
      (__int64)a1);
  }
  v42 = *a1;
  v43 = 100;
  memset(&pvar, 0, sizeof(pvar));
  if ( a2 )
  {
    APOPropertiesInternal = (*(__int64 (__fastcall **)(__int64, struct _GUID *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(
                              a2,
                              &v42,
                              &pvar);
    v12 = APOPropertiesInternal;
    if ( APOPropertiesInternal < 0 )
    {
      v22 = 556LL;
LABEL_32:
      v28 = (unsigned int)APOPropertiesInternal;
LABEL_33:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
        (const char *)v28);
      goto LABEL_17;
    }
  }
  if ( pvar.vt != 31 )
  {
    APOPropertiesInternal = GetAPOPropertiesInternal(HKEY_CLASSES_ROOT, a1, &v41);
    v12 = APOPropertiesInternal;
    if ( APOPropertiesInternal < 0 )
    {
      v22 = 578LL;
      goto LABEL_32;
    }
    PropVariantClear(&pvar);
    memset(&pvar, 0, sizeof(pvar));
LABEL_7:
    Flags = v41.Flags;
    if ( (v41.u32MaxOutputConnections != 1 || v41.u32MaxInputConnections != 1) && (v41.Flags & 0x10) == 0 )
    {
      v12 = -2005139401;
      v28 = 2289827895LL;
      v22 = 584LL;
      goto LABEL_33;
    }
    v14 = (CAPOInstance *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v14;
    v34 = v14;
    if ( v14 )
    {
      *((_QWORD *)v14 + 1) = 0LL;
      *((_QWORD *)v14 + 2) = 0LL;
      *((_DWORD *)v14 + 6) = a3;
      *((_QWORD *)v14 + 4) = 0LL;
      *((_DWORD *)v14 + 10) = 2;
      *(_QWORD *)v14 = &CAPOProcessNode::`vftable';
      *((_DWORD *)v14 + 12) = Flags;
    }
    else
    {
      v15 = 0LL;
    }
    v36 = v15;
    if ( v15 )
    {
      v16 = (CAPOInstance *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
      v19 = v16;
      v34 = v16;
      if ( v16 )
      {
        *((_QWORD *)v16 + 5) = 0LL;
        *((_DWORD *)v16 + 12) = 1;
        *((_DWORD *)v16 + 13) = 1;
        *((_QWORD *)v16 + 7) = 0LL;
      }
      else
      {
        v19 = 0LL;
      }
      v34 = v19;
      if ( v19 )
      {
        bstrVal = pvar.bstrVal;
        *(_DWORD *)v19 = a4;
        *((_DWORD *)v19 + 1) = a5;
        *(CLSID *)((char *)v19 + 8) = v41.clsid;
        *(_OWORD *)((char *)v19 + 24) = *a6;
        if ( !bstrVal )
        {
          goto LABEL_16;
        }
        v38 = (void **)((char *)v19 + 56);
        v39 = 0LL;
        v40 = 1;
        v29 = -1LL;
        do
        {
          ++v29;
        }
        while ( bstrVal[v29] );
        v30 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, bstrVal, v29, (__int64)phkDevice, &v39);
        if ( v40 )
        {
          v31 = *v38;
          *v38 = v39;
          if ( v31 )
          {
            CoTaskMemFree(v31);
          }
        }
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            637LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.h",
            (const char *)(unsigned int)v30);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            592LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
            (const char *)(unsigned int)v30);
          wistd::unique_ptr<CAPOInstance,wistd::default_delete<CAPOInstance>>::~unique_ptr<CAPOInstance,wistd::default_delete<CAPOInstance>>(&v34);
          wistd::unique_ptr<CAPOProcessNode,wistd::default_delete<CAPOProcessNode>>::~unique_ptr<CAPOProcessNode,wistd::default_delete<CAPOProcessNode>>((__int64 (__fastcall ****)(_QWORD, __int64))&v36);
          v12 = v30;
        }
        else
        {
LABEL_16:
          *((_QWORD *)v15 + 4) = v19;
          *a7 = v15;
          v12 = 0;
        }
        goto LABEL_17;
      }
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        590LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
        (const char *)0x8007000ELL);
      wistd::unique_ptr<CAPOInstance,wistd::default_delete<CAPOInstance>>::~unique_ptr<CAPOInstance,wistd::default_delete<CAPOInstance>>(&v34);
    }
    else
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        587LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
        (const char *)0x8007000ELL);
    }
    wistd::unique_ptr<CAPOProcessNode,wistd::default_delete<CAPOProcessNode>>::~unique_ptr<CAPOProcessNode,wistd::default_delete<CAPOProcessNode>>((__int64 (__fastcall ****)(_QWORD, __int64))&v36);
    goto LABEL_17;
  }
  v23 = CM_Locate_DevNodeW(&pdnDevInst, pvar.bstrVal, 0);
  v24 = CM_MapCrToWin32Err(v23, 0x507u);
  if ( v24 )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            565LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
            (const char *)v24);
    goto LABEL_17;
  }
  hKey = 0LL;
  v25 = CM_Open_DevNode_Key(pdnDevInst, 0x20019u, 0, 1u, &hKey, 1u);
  v26 = CM_MapCrToWin32Err(v25, 0x507u);
  if ( v26 )
  {
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            569LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
            (const char *)v26);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
    goto LABEL_17;
  }
  v27 = GetAPOPropertiesInternal(hKey, a1, &v41);
  v12 = v27;
  if ( v27 >= 0 )
  {
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    572LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\processnode.cpp",
    (const char *)(unsigned int)v27);
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
LABEL_17:
  PropVariantClear(&pvar);
  return v12;
}
