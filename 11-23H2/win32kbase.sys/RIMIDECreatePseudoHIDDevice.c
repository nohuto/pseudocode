/*
 * XREFs of RIMIDECreatePseudoHIDDevice
 * Callers:
 *     RIMIDE_CreateGenericHidDevice
 *     RIMIDE_InitializeDeviceInjection
 *     RIMIDE_InitializePointerDeviceInjection
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     memset
 *     RawInputManagerObjectCreateKernelHandle
 *     RIMAddInjectionDeviceOfType
 *     rimFindReferencedRimObj
 *     RIMIDECreateDeviceInstancePath
 *     rimInputTypeFromDeviceTypeAndUsages
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RIMIDECreatePseudoHIDDevice(
        __int16 a1,
        __int16 a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        _OWORD *a6,
        char a7,
        char a8,
        unsigned int a9,
        __int64 a10,
        _QWORD *a11)
{
  __int64 v14; // rcx
  int ReferencedRimObj; // edi
  unsigned int v16; // eax
  __int16 v17; // dx
  __int16 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 v24; // rcx
  __int64 CurrentProcessWin32Process; // rax
  char v26; // dl
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  char v28; // dl
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  struct _UNICODE_STRING v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  _OWORD v35[9]; // [rsp+80h] [rbp-80h] BYREF
  char v36; // [rsp+110h] [rbp+10h] BYREF

  v34 = a10;
  Handle = 0LL;
  v33.Buffer = (PWCH)&v36;
  *(_QWORD *)&v33.Length = 0x1000000LL;
  memset(v35, 0, sizeof(v35));
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v14, &PseudoDevCreationStart, &W32kControlGuid);
  }
  ReferencedRimObj = RIMIDECreateDeviceInstancePath(2LL, a1, a2, &v33);
  if ( ReferencedRimObj >= 0 )
  {
    Object = 0LL;
    v16 = rimInputTypeFromDeviceTypeAndUsages(2, a1, a2);
    ReferencedRimObj = rimFindReferencedRimObj(v16, v17, v18, &Object);
    if ( ReferencedRimObj < 0 )
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v28 = 0;
      }
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          2u,
          1u,
          0x13u,
          (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids);
      }
    }
    else
    {
      ReferencedRimObj = RawInputManagerObjectCreateKernelHandle(Object, 3u, 0, 0, &Handle);
      if ( ReferencedRimObj >= 0 )
      {
        if ( a5 )
        {
          HIDWORD(v35[0]) |= 1u;
        }
        v21 = a6[1];
        v35[1] = *a6;
        v22 = a6[2];
        v35[2] = v21;
        v23 = a6[3];
        v35[3] = v22;
        v35[4] = v23;
        *(_QWORD *)&v35[5] = a5;
        DWORD2(v35[5]) = a3;
        v24 = *((_QWORD *)gptiCurrent + 54);
        *(_QWORD *)((char *)&v35[7] + 4) = *(_QWORD *)(v24 + 896);
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v24, v19, v20);
        if ( CurrentProcessWin32Process )
        {
          CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        }
        HIDWORD(v35[7]) = *(_DWORD *)(CurrentProcessWin32Process + 12) & 0x80000000;
        *(_QWORD *)&v35[8] = __PAIR64__(a9, a4);
        HIDWORD(v35[0]) = HIDWORD(v35[0]) & 0xFFFFFFF9 | (2 * (a7 & 1 | (2 * (a8 & 1))));
        *((_QWORD *)&v35[8] + 1) = v34;
        ReferencedRimObj = RIMAddInjectionDeviceOfType((char *)Handle, &v33, 2, v35, 0, a11);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v26 = 0;
        }
        if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qd(
            WPP_GLOBAL_Control->Logger,
            v26,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0x12u,
            (GUID *)&WPP_9f96ae63cfc83aaf8fc02e72e74825ab_Traceguids,
            *a11,
            ReferencedRimObj);
        }
        ZwClose(Handle);
      }
      ObfDereferenceObject(Object);
    }
    if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer((__int64)v27, &PseudoDevCreationStop, &W32kControlGuid);
    }
  }
  return (unsigned int)ReferencedRimObj;
}
