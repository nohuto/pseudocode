/*
 * XREFs of ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callers:
 *     ?ProcessInput@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?SearchAndSetKbdTbl@@YAXPEAUDEVICEINFO@@KK@Z
 *     ?TypeSubtypeUpdated@Keyboard@InputTraceLogging@@SAXPEAUHKL__@@KKKK@Z
 *     _tlgKeywordOn
 *     GetActiveHKL
 *     ProcessKeyboardInjectedInputViaRim
 *     ProcessKeyboardInputWorker
 */

__int64 __fastcall CKeyboardProcessor::ProcessInputNoLock(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  __int64 v5; // r12
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // ebx
  unsigned __int64 v11; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // ebp
  __int64 v17; // rax
  unsigned int v18; // edi
  unsigned int v19; // esi
  unsigned int v20; // ebx
  HKL ActiveHKL; // rax
  int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // ebx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // [rsp+60h] [rbp+8h] BYREF
  BOOL v29; // [rsp+68h] [rbp+10h] BYREF

  v28 = a1;
  v5 = a4;
  if ( a2 )
  {
    if ( *(_QWORD *)(SGDGetUserSessionState(a1) + 13896) )
    {
      v9 = *(_QWORD *)(SGDGetUserSessionState(v8) + 13896);
      if ( *(_DWORD *)(v9 + 88) )
      {
        v13 = *(_QWORD *)(SGDGetUserSessionState(v9) + 13896);
        if ( !*(_DWORD *)(v13 + 116) )
        {
          v14 = *(_QWORD *)(SGDGetUserSessionState(v13) + 13896);
          if ( *(_DWORD *)(v14 + 104) != *(_DWORD *)(a2 + 484)
            || (v14 = *(_QWORD *)(SGDGetUserSessionState(v14) + 13896), *(_DWORD *)(v14 + 108) != *(_DWORD *)(a2 + 488)) )
          {
            v15 = *(_QWORD *)(SGDGetUserSessionState(v14) + 13896);
            v16 = *(_DWORD *)(v15 + 108);
            v17 = SGDGetUserSessionState(v15);
            v18 = *(_DWORD *)(a2 + 488);
            v19 = *(_DWORD *)(a2 + 484);
            v20 = *(_DWORD *)(*(_QWORD *)(v17 + 13896) + 104LL);
            ActiveHKL = (HKL)GetActiveHKL();
            InputTraceLogging::Keyboard::TypeSubtypeUpdated(ActiveHKL, v19, v18, v20, v16);
            SearchAndSetKbdTbl((struct DEVICEINFO *)a2, *(_DWORD *)(a2 + 484), *(_DWORD *)(a2 + 488));
            v22 = *(_DWORD *)(a2 + 484);
            v24 = *(_QWORD *)(SGDGetUserSessionState(v23) + 13896);
            *(_DWORD *)(v24 + 104) = v22;
            v25 = *(_DWORD *)(a2 + 488);
            *(_DWORD *)(*(_QWORD *)(SGDGetUserSessionState(v24) + 13896) + 108LL) = v25;
          }
        }
      }
    }
    if ( (*(_DWORD *)gpsi & 0x2000) != 0 )
    {
      InputTraceLogging::Keyboard::DropInput(1LL);
    }
    else if ( a3 )
    {
      v10 = a5;
      v11 = a3 + v5;
      do
      {
        if ( a3 >= v11 )
        {
          break;
        }
        if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 0x4000LL) )
        {
          LODWORD(v28) = v10;
          v29 = (*(_WORD *)(a3 + 4) & 1) == 0;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C027F830,
            byte_1C025411B,
            v26,
            v27,
            (__int64)&v29,
            (__int64)&v28);
        }
        if ( (_BYTE)v10 )
        {
          ProcessKeyboardInjectedInputViaRim(a3, a2);
        }
        else
        {
          ProcessKeyboardInputWorker(a3, a2, 1);
        }
        a3 += 12LL;
      }
      while ( a3 );
    }
  }
  return 0LL;
}
