/*
 * XREFs of ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 * Callers:
 *     ?GetAtmosCheck@CSpatialAudioTech@@KAPEAVAtmosCheck@@XZ
 * Callees:
 *     ??0?$com_ptr_t@VAtmosCheck@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVAtmosCheck@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InitializeCommonSpatialTechInfo@AtmosCheck@@AEAAJXZ
 *     ?InitializeLicenseMapLegacy@AtmosCheck@@AEAAXXZ
 *     ?IsDolbyLicenseCheckEnabledOnCurrentPlatform@AtmosCheck@@AEAA_NXZ
 *     ?IsLicenseEvaluationRequired@AtmosCheck@@AEAA_NXZ
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     ?UninitializeAppServiceMode@AtmosCheck@@AEAAXXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_306411e1888b4c6b6a6c7d2021597688___
 */

__int64 __fastcall AtmosCheck::Initialize(__int64 a1)
{
  int Instance; // edi
  __int64 v3; // r9
  int UniqueContext; // eax
  HANDLE v5; // rax
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx
  AtmosCheck *v9; // rcx
  signed int LastError; // eax
  AtmosCheck *v12; // rcx
  __int64 v13; // r9
  const char *v14; // rdx
  void *v15; // rcx
  void *v16; // rcx
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+70h] [rbp+20h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+80h] [rbp+30h] BYREF

  *(_QWORD *)(a1 + 184) = 1LL;
  SecurityDescriptor = 0LL;
  Instance = 0;
  *(_BYTE *)(a1 + 696) = 0;
  if ( !*(_BYTE *)(a1 + 96) )
  {
    AtmosCheck::InitializeLicenseMapLegacy((AtmosCheck *)a1);
  }
  if ( AtmosCheck::IsDolbyLicenseCheckEnabledOnCurrentPlatform((AtmosCheck *)a1) && !*(_BYTE *)(a1 + 96) )
  {
    Instance = CoCreateInstance(
                 &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                 0LL,
                 0x17u,
                 &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                 (LPVOID *)(a1 + 224));
    if ( Instance < 0 )
    {
      goto LABEL_27;
    }
    Instance = AtmosCheck::InitializeCommonSpatialTechInfo((AtmosCheck *)a1);
    if ( Instance < 0 )
    {
      goto LABEL_27;
    }
  }
  if ( !AtmosCheck::IsLicenseEvaluationRequired((AtmosCheck *)a1) )
  {
    *(_BYTE *)(a1 + 96) = 1;
    return 0LL;
  }
  if ( *(_BYTE *)(a1 + 96) )
  {
    goto LABEL_14;
  }
  UniqueContext = SHTaskPoolGetUniqueContext();
  *(_BYTE *)(a1 + 100) = 1;
  *(_DWORD *)(a1 + 220) = UniqueContext;
  *(_QWORD *)(a1 + 40) = &g_AtmosCheckCallback;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;;GA;;;WD)(A;;GA;;;AC)", 1u, &SecurityDescriptor, 0LL) )
  {
    EventAttributes.nLength = 24;
    EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
    EventAttributes.bInheritHandle = 0;
    v5 = CreateEventW(&EventAttributes, 1, 0, L"Global\\Client_Atmos_Check_Event");
    *(_QWORD *)(a1 + 104) = v5;
    if ( v5 )
    {
      *(_BYTE *)(a1 + 99) = 0;
      goto LABEL_12;
    }
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    v14 = "Error ConvertStringSecurityDescriptorToSecurityDescriptor";
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    v14 = "Error creating Global\\Client_Atmos_Check_Event";
  }
  AtmosCheck::Trace(v12, v14, (unsigned int)LastError, v13);
LABEL_12:
  if ( !*(_BYTE *)(a1 + 100) )
  {
    Instance = AtmosCheck::PerformLicenseCheck((AtmosCheck *)a1, 0);
    if ( Instance < 0 )
    {
      goto LABEL_27;
    }
  }
  wil::com_ptr_t<AtmosCheck,wil::err_returncode_policy>::com_ptr_t<AtmosCheck,wil::err_returncode_policy>(&v18, a1);
  wil::com_ptr_t<AtmosCheck,wil::err_returncode_policy>::com_ptr_t<AtmosCheck,wil::err_returncode_policy>(
    &EventAttributes,
    v18);
  v6 = *(_DWORD *)(a1 + 220);
  LODWORD(EventAttributes.lpSecurityDescriptor) = 1;
  Instance = Windows::Internal::ComTaskPool::QueueTask__lambda_306411e1888b4c6b6a6c7d2021597688___(
               v8,
               v7,
               v6,
               (__int64 *)&EventAttributes);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&EventAttributes);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v18);
LABEL_14:
  if ( Instance < 0 )
  {
LABEL_27:
    *(_BYTE *)(a1 + 96) = 0;
    AtmosCheck::UninitializeAppServiceMode((char *)a1);
    v15 = *(void **)(a1 + 112);
    if ( v15 )
    {
      UnregisterWaitEx(v15, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *(_QWORD *)(a1 + 112) = 0LL;
    }
    v16 = *(void **)(a1 + 104);
    if ( v16 )
    {
      CloseHandle(v16);
      *(_QWORD *)(a1 + 104) = 0LL;
    }
  }
  v9 = (AtmosCheck *)SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    LocalFree(SecurityDescriptor);
  }
  AtmosCheck::Trace(v9, "Init result", (unsigned int)Instance, v3);
  return (unsigned int)Instance;
}
