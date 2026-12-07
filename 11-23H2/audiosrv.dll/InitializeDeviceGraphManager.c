/*
 * XREFs of ?InitializeDeviceGraphManager@@YAJXZ
 * Callers:
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphManager@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$MakeAndInitialize@VCProcessSubmixManager@@UIProcessSubmixManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIProcessSubmixManager@@@Z
 *     ??0CDeviceGraphManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VEffectPackConfigurationManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphManager@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 InitializeDeviceGraphManager(void)
{
  void *v0; // rax
  CDeviceGraphManager *v1; // rdi
  void *v2; // rcx
  int v3; // ebx
  int v4; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  g_DeviceGraphManager = 0LL;
  v0 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v0;
  if ( !v0 )
  {
    Microsoft::WRL::Details::MakeAllocator<EffectPackConfigurationManager>::~MakeAllocator<EffectPackConfigurationManager>(&v8);
    v3 = -2147024882;
LABEL_8:
    v6 = 3040LL;
    goto LABEL_10;
  }
  v1 = CDeviceGraphManager::CDeviceGraphManager((CDeviceGraphManager *)v0);
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDeviceGraphManager>>(
         (__int64)v1,
         &GUID_fb840e85_3e27_435e_a965_fc86de3bc7f0,
         &g_DeviceGraphManager);
  if ( v1 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDeviceGraphManager>::Release((__int64)v1);
  }
  if ( v3 < 0 )
  {
    goto LABEL_8;
  }
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CProcessSubmixManager,IProcessSubmixManager,>(v2);
  v3 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    120LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\applicationsubmix.cpp",
    (const char *)(unsigned int)v4);
  v6 = 3043LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
