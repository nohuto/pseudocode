/*
 * XREFs of ?EnsureSecondaryWindowRepresentation@CThumbnailVisual@@QEAAJPEAPEAVCSecondaryWindowRepresentation@@@Z
 * Callers:
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?QueryThumbnailSourceSize@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_QUERYTHUMBNAILSOURCESIZE@@@Z
 *     ?QueryThumbnailType@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_QUERYTHUMBNAILTYPE@@@Z
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CThumbnailVisual::EnsureSecondaryWindowRepresentation(
        CThumbnailVisual *this,
        struct CSecondaryWindowRepresentation **a2)
{
  unsigned int v2; // edi
  CBaseObject **v3; // rsi
  __int64 v7; // rcx
  CWindowData *v8; // rcx
  enum DEVICE_SCALE_FACTOR v9; // edi
  __int64 v10; // r8
  int v11; // r9d
  int v12; // eax
  HMONITOR v13; // rax
  void *v14; // [rsp+20h] [rbp-18h]
  enum DEVICE_SCALE_FACTOR v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (CBaseObject **)((char *)this + 384);
  if ( *((_QWORD *)this + 48) )
  {
    goto LABEL_2;
  }
  v7 = *((_QWORD *)this + 47);
  if ( !v7 )
  {
    goto LABEL_2;
  }
  v8 = *(CWindowData **)(v7 + 24);
  v9 = SCALE_100_PERCENT;
  v15 = SCALE_100_PERCENT;
  if ( CWindowData::IsImmersiveWindow(v8) )
  {
    v13 = MonitorFromRect((LPCRECT)(*(_QWORD *)(*((_QWORD *)this + 47) + 16LL) + 48LL), 2u);
    GetScaleFactorForMonitorImp((__int64)v13, &v15);
    v9 = v15;
  }
  v10 = *((_QWORD *)this + 47);
  v11 = 0;
  if ( v10 && (*(_BYTE *)(v10 + 36) & 1) != 0 && *(_DWORD *)(v10 + 48) - *(_DWORD *)(v10 + 40) >= 0 )
  {
    v11 = *(_DWORD *)(v10 + 48) - *(_DWORD *)(v10 + 40);
  }
  LODWORD(v14) = v9;
  v12 = CSecondaryWindowRepresentation::Create(
          (*(_DWORD *)(v10 + 77) != 0 ? 6 : 2) | (*(_BYTE *)(v10 + 32) != 0 ? 0x120 : 0) | ((*(_DWORD *)(v10 + 36) & 0x1000000 | ((*(_DWORD *)(v10 + 36) & 0x100000 | (*(_DWORD *)(v10 + 36) >> 1) & 0x400000u) >> 1)) >> 10),
          ((unsigned __int64)this + 368) & -(__int64)(this != 0LL),
          *(_QWORD *)(v10 + 24),
          v11,
          v14,
          v3);
  v2 = v12;
  if ( v12 >= 0 )
  {
LABEL_2:
    if ( a2 )
    {
      *a2 = *v3;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x217u);
  }
  return v2;
}
