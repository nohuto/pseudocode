/*
 * XREFs of ?GetDisplayRect@CDesktopManager@@QEAAJPEAUHMONITOR__@@AEAV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@U_CMILSurfaceRect_@RectUniqueness@@@@@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CProjectionBorderManager@@AEAAJPEAUHMONITOR__@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?_SendBoundsToCaptureControllerFromDisplay@CProjectionBorderManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_UpdateCaptureControllerTransformFromDisplay@CProjectionBorderManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@@Z
 * Callees:
 *     ?FindDxgiOutputDescriptor@CDWMDXGIEnumeration@@QEAAJPEAUHMONITOR__@@PEAUDXGIOutputInfo@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CDesktopManager::GetDisplayRect(__int64 a1, HMONITOR a2, struct tagRECT *a3)
{
  int DxgiOutputDescriptor; // eax
  unsigned int v7; // edi
  LONG v9; // ecx
  LONG v10; // edx
  LONG v11; // r8d
  _BYTE v12[204]; // [rsp+20h] [rbp-158h] BYREF
  LONG v13; // [rsp+ECh] [rbp-8Ch]
  LONG v14; // [rsp+F0h] [rbp-88h]
  LONG v15; // [rsp+F4h] [rbp-84h]
  LONG v16; // [rsp+F8h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  a3->bottom = 0;
  a3->right = 0;
  a3->top = 0;
  a3->left = 0;
  if ( a2 )
  {
    memset_0(v12, 0, 0x130uLL);
    DxgiOutputDescriptor = CDWMDXGIEnumeration::FindDxgiOutputDescriptor(
                             *(CDWMDXGIEnumeration **)(a1 + 136),
                             a2,
                             (struct DXGIOutputInfo *)v12);
    v7 = DxgiOutputDescriptor;
    if ( DxgiOutputDescriptor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3694LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\desktopmanager.cpp",
        (const char *)(unsigned int)DxgiOutputDescriptor);
      return v7;
    }
    v9 = v14;
    v10 = v15;
    v11 = v16;
    a3->left = v13;
    a3->top = v9;
    a3->right = v10;
    a3->bottom = v11;
  }
  else
  {
    *a3 = *(struct tagRECT *)(*(_QWORD *)(a1 + 144) + 16LL);
  }
  return 0LL;
}
