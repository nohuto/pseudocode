/*
 * XREFs of Command_D0EntryPostInterruptsEnabled
 * Callers:
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 * Callees:
 *     Command_SendInternalCommandSynchronously
 *     Etw_ControllerFirmareVersionUpdate
 *     memset
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall Command_D0EntryPostInterruptsEnabled(__int64 a1, int a2)
{
  __int64 v2; // rsi
  char *v3; // rbx
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int16 v7; // ax
  char *Pool2; // rax
  USHORT v10; // r9
  UCHAR v11; // dl
  unsigned int v12; // eax
  __int16 v13; // cx
  unsigned int *v14; // rsi
  bool v15; // zf
  void *v16; // rcx
  __int64 (__fastcall *v17)(); // rcx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  v5 = *(_QWORD *)(v2 + 88);
  if ( a2 != 5 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v5 + 108) & 0x100) != 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ICHX');
    v3 = Pool2;
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v10 = 27;
      v11 = 2;
LABEL_13:
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), v11, 7u, v10, (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
      return 0LL;
    }
    *(_QWORD *)Pool2 = a1;
    KeInitializeEvent((PRKEVENT)(Pool2 + 104), SynchronizationEvent, 0);
    *((_QWORD *)v3 + 10) = 0LL;
    *((_DWORD *)v3 + 22) = 0;
    *((_DWORD *)v3 + 23) = 0;
    *((_QWORD *)v3 + 12) = 0LL;
    *((_QWORD *)v3 + 6) = Command_GetSupportedExtendedCapabilityCommandCompletion;
    v12 = *((_DWORD *)v3 + 11) & 0xFFFF63FF;
    *((_QWORD *)v3 + 7) = v3;
    *((_DWORD *)v3 + 11) = v12 | 0x6000;
    Command_SendInternalCommandSynchronously(a1, (__int64)v3);
    if ( (*(_BYTE *)(v5 + 112) & 1) != 0 )
    {
      *(_DWORD *)(v2 + 636) = 2;
    }
  }
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_WORD *)(v6 + 248);
  if ( v7 == 4147 || v7 == 6418 || v7 == 6945 || !_stricmp((const char *)(v6 + 304), "NVDA") )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 328LL) = -1LL;
    if ( !v3 )
    {
      v3 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'ICHX');
      if ( !v3 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return 0LL;
        }
        v10 = 28;
        v11 = 3;
        goto LABEL_13;
      }
    }
    v13 = *(_WORD *)(*(_QWORD *)(a1 + 8) + 248LL);
    if ( v13 == 4147 || v13 == 6418 )
    {
      memset(v3 + 8, 0, 0x78uLL);
      *(_QWORD *)v3 = a1;
      KeInitializeEvent((PRKEVENT)(v3 + 104), SynchronizationEvent, 0);
      v17 = Command_RenesasGetFirmwareVersionCommandCompletion;
      v14 = (unsigned int *)(v3 + 44);
    }
    else
    {
      v14 = (unsigned int *)(v3 + 44);
      v15 = v13 == 6945;
      v16 = v3 + 8;
      if ( v15 )
      {
        memset(v16, 0, 0x78uLL);
        *(_QWORD *)v3 = a1;
        KeInitializeEvent((PRKEVENT)(v3 + 104), SynchronizationEvent, 0);
        *((_QWORD *)v3 + 7) = v3;
        *((_QWORD *)v3 + 6) = Command_ASMediaGetFirmwareVersionLowCommandCompletion;
        *v14 = *v14 & 0xFFFF03FF | 0xD000;
        Command_SendInternalCommandSynchronously(a1, (__int64)v3);
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 328LL) == -1LL )
        {
          goto LABEL_7;
        }
        memset(v3 + 8, 0, 0x78uLL);
        *(_QWORD *)v3 = a1;
        KeInitializeEvent((PRKEVENT)(v3 + 104), SynchronizationEvent, 0);
        v17 = Command_ASMediaGetFirmwareVersionHighCommandCompletion;
        v18 = *v14 & 0xFFFF03FF | 0xCC00;
LABEL_28:
        *((_QWORD *)v3 + 7) = v3;
        *((_QWORD *)v3 + 6) = v17;
        *v14 = v18;
        Command_SendInternalCommandSynchronously(a1, (__int64)v3);
        v20 = *(_QWORD *)(a1 + 8);
        if ( *(_QWORD *)(v20 + 328) != -1LL )
        {
          Etw_ControllerFirmareVersionUpdate(v19, v20);
        }
        goto LABEL_7;
      }
      memset(v16, 0, 0x78uLL);
      *(_QWORD *)v3 = a1;
      KeInitializeEvent((PRKEVENT)(v3 + 104), SynchronizationEvent, 0);
      v17 = Command_NvidiaGetFirmwareVersionCommandCompletion;
    }
    v18 = *v14 & 0xFFFF03FF | 0xC400;
    goto LABEL_28;
  }
LABEL_7:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'ICHX');
  }
  return 0LL;
}
