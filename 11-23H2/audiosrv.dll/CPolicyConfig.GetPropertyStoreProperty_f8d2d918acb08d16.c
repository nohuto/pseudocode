/*
 * XREFs of ?GetPropertyStoreProperty@CPolicyConfig@@SAJPEAUIMMDevice@@HAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetPropertyStoreProperty@CPolicyConfig@@SAJPEBGHAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetShareMode@CPolicyConfig@@UEAAJPEBGPEAW4_DeviceShareMode@@@Z
 *     ?IsExclusiveModeDisabled@@YAHPEAUIMMDevice@@@Z
 *     ?IsOffloadDisabled@@YAHPEAUIMMDevice@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?TryGetDevicePropertyStore@@YAJPEAUIMMDevice@@HKPEAPEAUIPropertyStore@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPolicyConfig::GetPropertyStoreProperty(
        struct IUnknown *a1,
        int a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  int DevicePropertyStore; // ebx
  struct IPropertyStore *v8[2]; // [rsp+28h] [rbp-10h] BYREF

  v8[0] = 0LL;
  DevicePropertyStore = TryGetDevicePropertyStore(a1, a2, 0, v8);
  if ( DevicePropertyStore < 0 )
  {
    goto LABEL_4;
  }
  if ( !v8[0] )
  {
    *(_OWORD *)&a4->vt = 0LL;
    a4->bstrblobVal.pData = 0LL;
    goto LABEL_5;
  }
  DevicePropertyStore = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, struct tagPROPVARIANT *))v8[0]->lpVtbl->GetValue)(
                          v8[0],
                          a3,
                          a4);
  if ( DevicePropertyStore < 0 )
  {
LABEL_4:
    AudSrvTraceLoggingErrorHelper("CPolicyConfig::GetPropertyStoreProperty", 2065, DevicePropertyStore);
  }
LABEL_5:
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v8);
  return (unsigned int)DevicePropertyStore;
}
