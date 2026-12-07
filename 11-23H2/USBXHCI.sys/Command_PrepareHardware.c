/*
 * XREFs of Command_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_d
 *     XilCommand_AllocateResources
 *     XilCommand_FreeResources
 *     XilCommand_GetLinkTrbPointer
 *     XilCommand_GetMaxTrbIndex
 */

__int64 __fastcall Command_PrepareHardware(__int64 a1)
{
  int Resources; // edi
  __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // rdi
  PVOID Pool2; // rax
  __int64 v7; // rax
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+30h] [rbp-40h] BYREF

  memset(&CreateParams, 0, sizeof(CreateParams));
  Resources = XilCommand_AllocateResources(a1);
  if ( Resources < 0 )
  {
    goto LABEL_10;
  }
  *(_QWORD *)(a1 + 88) = a1 + 80;
  *(_QWORD *)(a1 + 80) = a1 + 80;
  *(_QWORD *)(a1 + 104) = a1 + 96;
  *(_QWORD *)(a1 + 96) = a1 + 96;
  *(_DWORD *)(a1 + 48) = XilCommand_GetMaxTrbIndex(a1);
  *(_QWORD *)(a1 + 56) = XilCommand_GetLinkTrbPointer(v3);
  v5 = a1 + 8;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)v5 + 72LL),
      4u,
      7u,
      0xDu,
      (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
      v4,
      *(_QWORD *)&CreateParams.Size,
      *(_QWORD *)&CreateParams.TotalBufferSize,
      CreateParams.LogIdentifierAppendValue,
      *(_QWORD *)&CreateParams.LogIdentifierAppendValueSet,
      *(_QWORD *)CreateParams.LogIdentifier,
      *(_QWORD *)&CreateParams.LogIdentifier[8],
      *(_QWORD *)&CreateParams.UseTimeStamp);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) + 1), 'ICHX');
  *(_QWORD *)(a1 + 72) = Pool2;
  if ( !Pool2 )
  {
    Resources = -1073741670;
LABEL_10:
    XilCommand_FreeResources(a1);
    return (unsigned int)Resources;
  }
  CreateParams.LogIdentifierAppendValue = 0LL;
  CreateParams.LogTag = 0;
  CreateParams.Size = 56;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.LogIdentifierAppendValueSet = 0;
  CreateParams.TotalBufferSize = 1024;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  v7 = *(_QWORD *)v5;
  CreateParams.ErrorPartitionSize = 200;
  RtlStringCchPrintfA(CreateParams.LogIdentifier, 0x10uLL, "%02d CMD", *(_DWORD *)(v7 + 176));
  if ( imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)(a1 + 16)) < 0 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(*(_QWORD *)v5 + 72LL);
  }
  *(_DWORD *)(a1 + 32) = 1;
  return 0;
}
