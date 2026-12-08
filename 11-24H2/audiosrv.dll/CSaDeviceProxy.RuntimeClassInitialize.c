/*
 * XREFs of ?RuntimeClassInitialize@CSaDeviceProxy@@QEAAJPEBUSaDeviceParams@@PEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@W4_AUDCLNT_SHAREMODE@@KAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEBU_GUID@@6@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSaDeviceProxy@@UISaDeviceProxy@@AEAPEAUSaDeviceParams@@AEAPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@AEAW4_AUDCLNT_SHAREMODE@@AEAKAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAPEBU_GUID@@AEAPEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUISaDeviceProxy@@AEAPEAUSaDeviceParams@@AEAPEAUEndpointCharacteristicsDescriptor@@$$QEAPEAUIDeviceGraphObjectsStore@@AEAW4_AUDCLNT_SHAREMODE@@AEAKAEAUSaDeviceResourceParams@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAPEBU_GUID@@8@Z
 * Callees:
 *     ??0CResourcePriorityTracker@@QEAA@K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?CloneSaDeviceParams@@YAJPEBUSaDeviceParams@@PEAPEAU1@@Z
 *     ?CreateSaDevice@@YAJPEAUEndpointCharacteristicsDescriptor@@W4_AUDCLNT_SHAREMODE@@KW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@3_J4PEBUtWAVEFORMATEX@@53PEBU4@6PEAPEAUIAudioDeviceGraph@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSaDeviceProxy::RuntimeClassInitialize(
        __int64 a1,
        const struct SaDeviceParams *a2,
        CEndpointCharacteristics **a3,
        __int64 a4,
        enum _AUDCLNT_SHAREMODE a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        struct _GUID *a9,
        struct _GUID *a10,
        __int64 a11)
{
  __int64 v15; // rcx
  CEndpointCharacteristics *v16; // rsi
  _QWORD *v17; // rdi
  __int64 v18; // rcx
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // rax
  const struct tWAVEFORMATEX *v22; // rcx
  struct tWAVEFORMATEX *v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r10
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v26; // r9d
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rdx
  struct IAudioDeviceGraph *v30; // rdi
  CResourcePriorityTracker *v31; // rax
  _QWORD *v32; // rdi
  struct _GUID v34; // [rsp+70h] [rbp-29h] BYREF
  struct _GUID v35; // [rsp+80h] [rbp-19h] BYREF
  struct _GUID v36; // [rsp+90h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+2Fh]
  struct IAudioDeviceGraph *v38; // [rsp+D0h] [rbp+37h] BYREF
  struct IAudioDeviceGraph *v39; // [rsp+E0h] [rbp+47h] BYREF

  *(_DWORD *)(a1 + 152) = (*(__int64 (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)*a3 + 56LL))(*a3);
  if ( *(_QWORD *)(a1 + 136) != a4 )
  {
    if ( a4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    }
    v15 = *(_QWORD *)(a1 + 136);
    *(_QWORD *)(a1 + 136) = a4;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  v16 = *a3;
  v17 = (_QWORD *)(a1 + 144);
  v18 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  CEndpointCharacteristics::TryGetCustomResourceManagerService(
    v16,
    &GUID_475d74a7_6824_4b91_89be_33d893b255ed,
    (void **)(a1 + 144));
  if ( *v17 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, const struct SaDeviceParams *))(*(_QWORD *)*v17 + 80LL))(
      *v17,
      *(unsigned int *)(a1 + 152),
      a2);
  }
  v19 = CloneSaDeviceParams(a2, (void ***)(a1 + 48));
  v20 = v19;
  if ( v19 >= 0 )
  {
    v38 = 0LL;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v38);
    v21 = *(_QWORD *)(a1 + 48);
    v22 = *(const struct tWAVEFORMATEX **)(v21 + 24);
    v23 = *(struct tWAVEFORMATEX **)(v21 + 16);
    v24 = *(_QWORD *)(v21 + 40);
    v25 = *(_QWORD *)(v21 + 32);
    v26 = *(_DWORD *)(v21 + 8);
    v34 = *(struct _GUID *)(v21 + 80);
    v35 = *(struct _GUID *)(v21 + 64);
    v36 = *(struct _GUID *)(v21 + 48);
    v27 = CreateSaDevice(a3, a5, a6, v26, &v36, &v35, v25, v24, v23, v22, &v34, a9, a10, &v38);
    v20 = v27;
    if ( v27 >= 0 )
    {
      v30 = v38;
      if ( *(struct IAudioDeviceGraph **)(a1 + 104) != v38 )
      {
        v39 = v38;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v39);
        v39 = *(struct IAudioDeviceGraph **)(a1 + 104);
        *(_QWORD *)(a1 + 104) = v30;
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v39);
      }
      v31 = (CResourcePriorityTracker *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v39 = v31;
      v32 = (_QWORD *)a7;
      if ( v31 )
      {
        v31 = CResourcePriorityTracker::CResourcePriorityTracker(v31, *(_DWORD *)(a7 + 8));
      }
      *(_QWORD *)(a1 + 56) = v31;
      if ( v31 )
      {
        *(_BYTE *)(a1 + 96) = a5 == AUDCLNT_SHAREMODE_EXCLUSIVE;
        *(_QWORD *)(a1 + 64) = *v32;
        *v32 = 0LL;
        std::vector<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>>::operator=(a1 + 72, a8);
        v20 = 0;
        goto LABEL_22;
      }
      v20 = -2147024882;
      v28 = 2147942414LL;
      v29 = 2847LL;
    }
    else
    {
      v28 = (unsigned int)v27;
      v29 = 2842LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)v28);
LABEL_22:
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v38);
    return v20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2837LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v19);
  return v20;
}
