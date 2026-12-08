/*
 * XREFs of DbgUiConvertStateChangeStructureWorker
 * Callers:
 *     DbgUiConvertStateChangeStructure
 *     DbgUiConvertStateChangeStructureEx
 * Callees:
 *     ZwQueryInformationThread
 */

__int64 __fastcall DbgUiConvertStateChangeStructureWorker(PDBGUI_WAIT_STATE_CHANGE a1, LPDEBUG_EVENT a2, char a3)
{
  _DBGUI_WAIT_STATE_CHANGE::$DFB751F30B0DF5AABE51A2ACC3EC5D08 *p_StateInfo; // rax
  _DEBUG_EVENT::$1CA59A7E570F154F98F56770E4FE79B4 *p_u; // rdx
  WORD v7; // r8
  WORD v8; // ax
  NTSTATUS v9; // eax
  unsigned __int64 v10; // rcx
  NTSTATUS InformationThread; // eax
  _EXCEPTION_RECORD *v12; // rcx
  _BYTE ThreadInformation[8]; // [rsp+30h] [rbp-38h] BYREF
  _EXCEPTION_RECORD *v14; // [rsp+38h] [rbp-30h]

  a2->dwProcessId = (DWORD)a1->AppClientId.UniqueProcess;
  a2->dwThreadId = (DWORD)a1->AppClientId.UniqueThread;
  switch ( a1->NewState )
  {
    case DbgCreateThreadStateChange:
      a2->dwDebugEventCode = 2;
      a2->u.CreateThread.hThread = a1->StateInfo.CreateThread.HandleToThread;
      a2->u.Exception.ExceptionRecord.ExceptionAddress = a1->StateInfo.Exception.ExceptionRecord.ExceptionAddress;
      InformationThread = ZwQueryInformationThread(
                            a1->StateInfo.CreateThread.HandleToThread,
                            ThreadBasicInformation,
                            ThreadInformation,
                            0x30u,
                            0LL);
      v12 = v14;
      if ( InformationThread < 0 )
      {
        v12 = 0LL;
      }
      a2->u.Exception.ExceptionRecord.ExceptionRecord = v12;
      return 0LL;
    case DbgCreateProcessStateChange:
      a2->dwDebugEventCode = 3;
      *(_OWORD *)&a2->u.DebugString.fUnicode = *(_OWORD *)&a1->StateInfo.Exception.ExceptionRecord.ExceptionCode;
      a2->u.CreateThread.hThread = a1->StateInfo.CreateProcessInfo.NewProcess.FileHandle;
      *(_OWORD *)(&a2->u.RipInfo + 3) = *((_OWORD *)&a1->StateInfo.UnloadDll + 2);
      a2->u.Exception.ExceptionRecord.ExceptionInformation[2] = a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[3];
      v9 = ZwQueryInformationThread(
             a1->StateInfo.Exception.ExceptionRecord.ExceptionRecord,
             ThreadBasicInformation,
             ThreadInformation,
             0x30u,
             0LL);
      v10 = (unsigned __int64)v14;
      a2->u.Exception.ExceptionRecord.ExceptionInformation[3] = 0LL;
      a2->u.CreateProcessInfo.fUnicode = 1;
      if ( v9 < 0 )
      {
        v10 = 0LL;
      }
      a2->u.Exception.ExceptionRecord.ExceptionInformation[1] = v10;
      return 0LL;
    case DbgExitThreadStateChange:
      a2->dwDebugEventCode = 4;
      goto LABEL_25;
    case DbgExitProcessStateChange:
      a2->dwDebugEventCode = 5;
LABEL_25:
      a2->u.Exception.ExceptionRecord.ExceptionCode = a1->StateInfo.Exception.ExceptionRecord.ExceptionCode;
      return 0LL;
    case DbgExceptionStateChange:
    case DbgBreakpointStateChange:
    case DbgSingleStepStateChange:
      p_StateInfo = &a1->StateInfo;
      p_u = &a2->u;
      if ( a1->StateInfo.Exception.ExceptionRecord.ExceptionCode == 1073807370 )
      {
        a2->dwDebugEventCode = 8;
        if ( a3 )
        {
          v7 = 1;
          p_u->CreateThread.hThread = (HANDLE)a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[1];
          v8 = 2 * *((_WORD *)&a1->StateInfo.UnloadDll + 16);
        }
        else
        {
          v7 = 0;
          p_u->CreateThread.hThread = a1->StateInfo.CreateProcessInfo.NewProcess.InitialThread.StartAddress;
          v8 = *((_WORD *)&a1->StateInfo.UnloadDll + 24);
        }
        a2->u.DebugString.nDebugStringLength = v8;
        a2->u.DebugString.fUnicode = v7;
      }
      else if ( p_StateInfo->Exception.ExceptionRecord.ExceptionCode == 1073807366 )
      {
        a2->dwDebugEventCode = 8;
        p_u->CreateThread.hThread = (HANDLE)a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[1];
        a2->u.DebugString.nDebugStringLength = *((_WORD *)&a1->StateInfo.UnloadDll + 16);
        a2->u.DebugString.fUnicode = 0;
      }
      else if ( p_StateInfo->Exception.ExceptionRecord.ExceptionCode == 1073807367 )
      {
        a2->dwDebugEventCode = 9;
        a2->u.Exception.ExceptionRecord.ExceptionFlags = a1->StateInfo.CreateProcessInfo.NewProcess.DebugInfoFileOffset;
        p_u->Exception.ExceptionRecord.ExceptionCode = *((_DWORD *)&a1->StateInfo.UnloadDll + 8);
      }
      else
      {
        a2->dwDebugEventCode = 1;
        *(_OWORD *)&p_u->Exception.ExceptionRecord.ExceptionCode = *(_OWORD *)&p_StateInfo->Exception.ExceptionRecord.ExceptionCode;
        *((_OWORD *)&a2->u.RipInfo + 1) = *((_OWORD *)&a1->StateInfo.UnloadDll + 1);
        *((_OWORD *)&a2->u.RipInfo + 2) = *((_OWORD *)&a1->StateInfo.UnloadDll + 2);
        *((_OWORD *)&a2->u.RipInfo + 3) = *((_OWORD *)&a1->StateInfo.UnloadDll + 3);
        *((_OWORD *)&a2->u.RipInfo + 4) = *((_OWORD *)&a1->StateInfo.UnloadDll + 4);
        *((_OWORD *)&a2->u.RipInfo + 5) = *((_OWORD *)&a1->StateInfo.UnloadDll + 5);
        *((_OWORD *)&a2->u.RipInfo + 6) = *((_OWORD *)&a1->StateInfo.UnloadDll + 6);
        *((_OWORD *)&a2->u.RipInfo + 7) = *((_OWORD *)&a1->StateInfo.UnloadDll + 7);
        *((_OWORD *)&a2->u.RipInfo + 8) = *((_OWORD *)&a1->StateInfo.UnloadDll + 8);
        a2->u.Exception.ExceptionRecord.ExceptionInformation[14] = a1->StateInfo.Exception.ExceptionRecord.ExceptionInformation[14];
        a2->u.Exception.dwFirstChance = a1->StateInfo.Exception.FirstChance;
      }
      break;
    case DbgLoadDllStateChange:
      a2->dwDebugEventCode = 6;
      *(_OWORD *)&a2->u.Exception.ExceptionRecord.ExceptionCode = *(_OWORD *)&a1->StateInfo.Exception.ExceptionRecord.ExceptionCode;
      *((_OWORD *)&a2->u.RipInfo + 1) = *((_OWORD *)&a1->StateInfo.UnloadDll + 1);
      a2->u.LoadDll.fUnicode = 1;
      break;
    case DbgUnloadDllStateChange:
      a2->dwDebugEventCode = 7;
      a2->u.CreateThread.hThread = a1->StateInfo.CreateThread.HandleToThread;
      break;
    default:
      return 3221225473LL;
  }
  return 0LL;
}
