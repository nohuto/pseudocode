/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ @ 0x18026DB98
 * Callers:
 *     ?PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18027F7F4 (-PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z.c)
 *     BindCtx_AddObjectParam @ 0x1802F1894 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x18030F63C (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x18031F2D4 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x18032A37C (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x180331B74 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1803E9F6C (BindCtx_AddObjectParam_4.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D4F4 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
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
