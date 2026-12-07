/*
 * XREFs of xxxInitProcessInfo
 * Callers:
 *     xxxUserProcessCallout
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CWinEventNoopDeferral@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetSpriteFillColor@@YAKXZ
 *     ?SetProcessType@@YAXPEAUtagPROCESSINFO@@PEAXW4_PROCESS_IMMERSIVE_TYPE@@@Z
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     _guard_dispatch_icall_nop
 *     CitProcessCallout
 *     Feature_WebThreatDefenseToggle__private_IsEnabledDeviceUsage
 *     GetProcessLuid
 *     IszzzCalcStartCursorHideSupported
 *     McTemplateK0_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall xxxInitProcessInfo(struct _W32PROCESS *a1, PACCESS_TOKEN Token, int a3, int a4, int a5)
{
  int v5; // edi
  __int64 result; // rax
  NTSTATUS v11; // eax
  NTSTATUS v12; // esi
  int v13; // ecx
  char v14; // dl
  int SpriteFillColor; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // eax
  unsigned int v20; // ecx
  int Win32KFilterSet; // eax
  int v22; // ecx
  _BYTE v23[4]; // [rsp+60h] [rbp-20h] BYREF
  PVOID v24; // [rsp+64h] [rbp-1Ch] BYREF
  int v25; // [rsp+6Ch] [rbp-14h]
  PVOID TokenInformation; // [rsp+70h] [rbp-10h] BYREF
  PVOID P; // [rsp+78h] [rbp-8h] BYREF
  char v28; // [rsp+B0h] [rbp+30h] BYREF

  v5 = 0;
  v24 = 0LL;
  TokenInformation = 0LL;
  P = 0LL;
  if ( (*((_DWORD *)a1 + 3) & 0x8000) != 0 )
  {
    return 1073741851LL;
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)a1, &InitiateGuiProcessExecution, &W32kControlGuid);
  }
  result = xxxCheckProcessAndSessionState(a1);
  if ( (int)result >= 0 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v28);
    *((_DWORD *)a1 + 3) |= 0x8000u;
    *((_QWORD *)a1 + 38) = 0LL;
    *((_QWORD *)a1 + 39) = 0LL;
    *((_DWORD *)a1 + 80) = 0;
    *((_DWORD *)a1 + 171) = 3;
    *((_DWORD *)a1 + 172) = 3;
    HIDWORD(TokenInformation) = a4;
    v11 = SeQueryInformationToken(Token, TokenIntegrityLevel, &TokenInformation);
    v12 = v11;
    if ( UIPrivelegeIsolation::fEnforce )
    {
      if ( v11 < 0 || (v13 = HIDWORD(TokenInformation)) != 0 && (_DWORD)TokenInformation != 4096 )
      {
        v12 = STATUS_UNSUCCESSFUL;
LABEL_54:
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v28);
        return (unsigned int)v12;
      }
      *((_DWORD *)a1 + 224) = (_DWORD)TokenInformation;
      *((_DWORD *)a1 + 225) = v13;
    }
    v14 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v14 = 0;
    }
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xEu,
        0xCu,
        &WPP_58e5e48e7cdb3be4103bc9d4c641fa22_Traceguids,
        *(_QWORD *)a1,
        *((_DWORD *)a1 + 224),
        *((_DWORD *)a1 + 225));
    }
    if ( v12 >= 0 )
    {
      v12 = SeQueryInformationToken(Token, TokenUIAccess, &v24);
    }
    if ( (_DWORD)v24 )
    {
      *((_DWORD *)a1 + 3) |= 0x80080000;
      *((_DWORD *)a1 + 206) |= 2u;
    }
    SetProcessType((__int64)a1, Token, a3);
    *((_DWORD *)a1 + 206) ^= (*((_DWORD *)a1 + 206) ^ (a5 << 7)) & 0x80;
    if ( v12 >= 0 )
    {
      v12 = SeQueryInformationToken(Token, TokenAppContainerSid, &P);
      if ( v12 >= 0 )
      {
        if ( *(_QWORD *)P && RtlGetAppContainerSidType(*(PSID *)P, (PAPPCONTAINER_SID_TYPE)&v24 + 1) >= 0 )
        {
          *((_DWORD *)a1 + 226) = HIDWORD(v24);
        }
        else
        {
          *((_DWORD *)a1 + 226) = 0;
        }
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        SpriteFillColor = GetSpriteFillColor();
        v16 = *(_QWORD *)a1;
        *((_DWORD *)a1 + 277) = SpriteFillColor;
        if ( PsGetProcessWow64Process(v16) )
        {
          *((_DWORD *)a1 + 3) |= 0x80u;
        }
        *((_QWORD *)a1 + 115) = -1LL;
        *((_QWORD *)a1 + 116) = -1LL;
        v17 = *((_DWORD *)a1 + 3);
        if ( (v17 & 0x20) == 0 )
        {
          *((_DWORD *)a1 + 3) = v17 | 0x22;
          gdwPUDFlags |= 0x8000000u;
          if ( (int)IszzzCalcStartCursorHideSupported() >= 0 )
          {
            CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)v23);
            if ( qword_1C028D430 )
            {
              qword_1C028D430(0LL, 0LL);
            }
            --gdwDeferWinEvent;
          }
        }
        *((_QWORD *)a1 + 47) = gppiList;
        gppiList = (__int64)a1;
        if ( qword_1C028E548 )
        {
          qword_1C028E548(a1);
        }
        GetProcessLuid(0LL, (PLUID)((char *)a1 + 780));
        *((_DWORD *)a1 + 100) = gcSysExpunge;
        *((_DWORD *)a1 + 190) = 0;
        CitProcessCallout((__int64)a1, 1, v18);
        *((_DWORD *)a1 + 206) &= ~0x8000u;
        v19 = *((_DWORD *)a1 + 206) & 0xFFFEFFFF;
        *((_DWORD *)a1 + 206) = v19;
        if ( (v19 & 0x60000) != 0 )
        {
          v25 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3957);
        }
        v20 = *((_DWORD *)a1 + 206) & 0xFFBFFFFF;
        *((_WORD *)a1 + 142) = 96;
        *((_DWORD *)a1 + 206) = v20;
        *((_DWORD *)a1 + 70) = 24592;
        if ( (v20 & 0x30) == 0x20 )
        {
          *((_DWORD *)a1 + 206) = v20 | 0x100000;
        }
        Win32KFilterSet = PsGetWin32KFilterSet();
        v22 = 0;
        if ( Win32KFilterSet == 5 )
        {
          v22 = 0x1000000;
        }
        *((_DWORD *)a1 + 206) = v22 & 0xF7FFFFFF | *((_DWORD *)a1 + 206) & 0xF6FFFFFF;
        if ( *((_WORD *)gpsi + 3499) )
        {
          if ( qword_1C028D408 && (int)qword_1C028D408() >= 0 )
          {
            if ( qword_1C028D410 )
            {
              qword_1C028D410(a1);
            }
          }
          else
          {
            *((_WORD *)a1 + 142) = *((_WORD *)gpsi + 3499);
          }
        }
        if ( (unsigned int)Feature_WebThreatDefenseToggle__private_IsEnabledDeviceUsage() )
        {
          if ( gbImInitialized )
          {
            v5 = 1;
          }
          *((_DWORD *)a1 + 72) = *((_DWORD *)a1 + 72) & 0xFFFFFFEF | (16 * v5);
        }
      }
    }
    goto LABEL_54;
  }
  return result;
}
