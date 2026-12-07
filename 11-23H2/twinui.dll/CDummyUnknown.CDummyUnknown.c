/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ
 * Callers:
 *     ?PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z
 *     BindCtx_AddObjectParam
 *     BindCtx_AddObjectParam_0
 *     BindCtx_AddObjectParam_1
 *     BindCtx_AddObjectParam_2
 *     BindCtx_AddObjectParam_3
 *     BindCtx_AddObjectParam_4
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  CDummyUnknown *result; // rax

  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(this);
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((CDummyUnknown *)((char *)this + 8));
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification((CDummyUnknown *)((char *)this + 16));
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 14) = 0;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  return result;
}
