/*
 * XREFs of ?AddFileToOpenHandles@CSidebandDevice@@AEAAJPEAU_FILE_OBJECT@@@Z
 * Callers:
 *     ?IrpMJCreateHandler@CSidebandDevice@@UEAAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ??2@YAPEAX_KW4_POOL_TYPE@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::AddFileToOpenHandles(CSidebandDevice *this, struct _FILE_OBJECT *a2)
{
  unsigned int v3; // ebx
  char *v5; // rax
  char v6; // dl
  char v7; // dl
  __int64 v9; // [rsp+20h] [rbp-38h]

  v3 = 0;
  v5 = (char *)operator new(0x18uLL, (enum _POOL_TYPE)a2, 0x33627845u);
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = v5 + 8;
    *((_QWORD *)v5 + 1) = v5 + 8;
    *(_QWORD *)v5 = a2;
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*((_QWORD *)this + 5) + 224LL),
      (PLIST_ENTRY)(v5 + 8),
      (PKSPIN_LOCK)(*((_QWORD *)this + 5) + 240LL));
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        9u,
        0x1Au,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
  }
  else
  {
    v3 = -1073741670;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v6 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        9u,
        0x19u,
        (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
    }
  }
  return v3;
}
