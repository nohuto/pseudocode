/*
 * XREFs of HidpIrpMajorDefault @ 0x1C0018A6C
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 *     HidpIrpMajorSystemControl @ 0x1C0038C64 (HidpIrpMajorSystemControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0003950 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C00198B8 (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C001A15C (WPP_RECORDER_SF_qqc.c)
 *     GetFdoExtension @ 0x1C001B0C4 (GetFdoExtension.c)
 */

__int64 __fastcall HidpIrpMajorDefault(__int64 a1, _IRP *a2)
{
  __int64 *FdoExtension; // rdi
  __int64 v4; // r8
  char *v5; // r10
  _UNKNOWN **v6; // rdx
  unsigned int Status; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  FdoExtension = (__int64 *)GetFdoExtension(a1, a2, a1);
  if ( *(_BYTE *)(v4 + 24) )
  {
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v6) = 5;
      WPP_RECORDER_SF_qdqqc(
        FdoExtension[84],
        (_DWORD)v6,
        v4,
        22,
        (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 96) + 32LL),
        *(_DWORD *)(v4 + 40),
        *(_QWORD *)(v4 + 80),
        (char)a2,
        *v5);
    }
    Status = a2->IoStatus.Status;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qqc(FdoExtension[84], (unsigned int)&WPP_RECORDER_INITIALIZED, v4, 23);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    return (unsigned int)HidpCallDriver(*FdoExtension, (ULONG_PTR)a2);
  }
  return Status;
}
