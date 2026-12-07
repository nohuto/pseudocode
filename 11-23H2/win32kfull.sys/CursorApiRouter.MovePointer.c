/*
 * XREFs of ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 * Callers:
 *     ?RenderCursor@@YAXAEBUtagPOINTERCURSORDATA@@@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00HHHPEAU_MousePacketPerf@@@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     ApplyGatheredDeviceInfoSummaryInformation
 *     HideMouseTrails
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ?CursorApiToString@Cursor@InputTraceLogging@@SAPEBDW4CursorApi@12@@Z
 *     ?DwmSetPointer@CursorApiRouter@@CA_NPEAU_CURSINFO@@K@Z
 *     ?ForceSetCurrentCursorShape@CursorApiRouter@@QEAAXXZ
 *     _tlgKeywordOn
 *     GreMovePointer
 */

void __fastcall CursorApiRouter::MovePointer(CursorApiRouter *this, HDEV a2, int a3, int a4, unsigned int a5)
{
  int v8; // ebx
  CursorApiRouter *v9; // rcx
  int v10; // edi
  int v11; // edx
  int v12; // r9d
  int v13; // r10d
  int v14; // r11d
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF
  PULONG_PTR PushLock; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+48h] BYREF

  PushLock = (PULONG_PTR)this;
  CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, (struct _EX_PUSH_LOCK *)&::PushLock);
  v8 = dword_1C0365398;
  qword_1C0365388 = a2;
  dword_1C0365390 = a3;
  dword_1C0365394 = a4;
  dword_1C0365398 = 2;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  if ( v8 == 1 )
  {
    CursorApiRouter::DwmSetPointer(0LL, 0);
  }
  GreMovePointer(a2, a3, a4, a5);
  if ( v8 != 2 )
  {
    CursorApiRouter::ForceSetCurrentCursorShape(v9);
    v10 = (unsigned __int8)byte_1C0365384;
    if ( (unsigned int)dword_1C035F0A0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 8LL) )
      {
        LODWORD(v22) = v14;
        LODWORD(v23) = v10;
        LODWORD(PushLock) = v13;
        LOBYTE(v12) = gDWMCapable != 0;
        v17 = (__int64)"Move";
        LODWORD(v21) = v12;
        v18 = (__int64)InputTraceLogging::Cursor::CursorApiToString(v11 - 6);
        v19 = (__int64)InputTraceLogging::Cursor::CursorApiToString(v8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C035F0A0,
          (unsigned __int8 *)dword_1C0322BB9,
          v15,
          v16,
          (void **)&v19,
          (void **)&v18,
          (void **)&v17,
          (__int64)&v21,
          (__int64)&PushLock,
          (__int64)&v23,
          (__int64)&v22);
      }
    }
  }
}
