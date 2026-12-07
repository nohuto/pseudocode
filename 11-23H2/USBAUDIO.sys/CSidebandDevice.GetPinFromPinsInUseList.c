/*
 * XREFs of ?GetPinFromPinsInUseList@CSidebandDevice@@AEAAJKPEAPEAU_KSPIN@@@Z
 * Callers:
 *     ?GetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSiop@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamClose@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamStart@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?StreamSuspend@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CSidebandDevice::GetPinFromPinsInUseList(CSidebandDevice *this, int a2, struct _KSPIN **a3)
{
  unsigned int v6; // esi
  char v7; // di
  char v8; // dl
  char v9; // r8
  __int64 v10; // rax
  __int64 v11; // rbx
  KSPIN_LOCK *v12; // rbp
  KIRQL v13; // al
  _QWORD *v14; // rbx
  KIRQL v15; // dl
  _QWORD *i; // rax
  struct _KSPIN *v17; // rcx
  char v18; // dl
  __int64 v20; // [rsp+20h] [rbp-58h]

  v6 = -1073741811;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      v20,
      9u,
      0x64u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  v10 = *((_QWORD *)this + 4);
  *a3 = 0LL;
  v11 = *(_QWORD *)(v10 + 16);
  v12 = (KSPIN_LOCK *)(v11 + 96);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 96));
  v14 = (_QWORD *)(v11 + 104);
  v15 = v13;
  for ( i = (_QWORD *)*v14; i != v14; i = (_QWORD *)*i )
  {
    v17 = (struct _KSPIN *)i[3];
    if ( v17->Id == a2 )
    {
      *a3 = v17;
      v6 = 0;
      break;
    }
  }
  KeReleaseSpinLock(v12, v15);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v18 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v18,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      v20,
      9u,
      0x65u,
      (GUID *)&WPP_5cf7f5f4678035f653938f327e8524e9_Traceguids);
  }
  return v6;
}
