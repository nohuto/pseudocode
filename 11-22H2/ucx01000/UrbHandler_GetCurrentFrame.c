/*
 * XREFs of UrbHandler_GetCurrentFrame @ 0x1C0009A40
 * Callers:
 *     <none>
 * Callees:
 *     Controller_GetCurrentFrameNumber @ 0x1C0009B40 (Controller_GetCurrentFrameNumber.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UrbHandler_GetCurrentFrame(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v6; // rax
  int CurrentFrameNumber; // eax
  int v8; // ecx
  unsigned int v9; // ebx
  unsigned int v10; // ecx
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a3 + 8);
  v12 = 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v4,
         off_1C002A8C0);
  CurrentFrameNumber = Controller_GetCurrentFrameNumber(*(_QWORD *)(v6 + 24), &v12);
  v8 = v12;
  v9 = CurrentFrameNumber;
  if ( CurrentFrameNumber < 0 )
    v8 = 0;
  v12 = v8;
  *(_DWORD *)(a3 + 24) = v8;
  switch ( CurrentFrameNumber )
  {
    case -1073741810:
      v10 = -1073713152;
      break;
    case -1073741670:
      v10 = -1073737728;
      break;
    case -1073741637:
      v10 = -1073738240;
      break;
    case -1073741536:
      v10 = -1073676288;
      break;
    default:
      v10 = CurrentFrameNumber != 0 ? 0x80000300 : 0;
      break;
  }
  if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
    *(_DWORD *)(a3 - 68) = -1412628480;
  *(_DWORD *)(a3 + 4) = v10;
  a2->IoStatus.Status = CurrentFrameNumber;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  return v9;
}
