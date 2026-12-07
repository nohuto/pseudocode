/*
 * XREFs of ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 * Callers:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ?ChangeForceSoftwareCursorFlag@Cursor@InputTraceLogging@@SAX_N@Z
 *     ?CursorApiToString@Cursor@InputTraceLogging@@SAPEBDW4CursorApi@12@@Z
 *     ?DwmSetPointer@CursorApiRouter@@CA_NPEAU_CURSINFO@@K@Z
 *     ?FCursorShadowed@@YA_NPEAU_CURSINFO@@@Z
 *     _tlgKeywordOn
 *     GreMovePointer
 *     GreSetPointer
 */

void __fastcall CursorApiRouter::SetPointerShape(
        CursorApiRouter *this,
        struct _CURSINFO *a2,
        int a3,
        LONG a4,
        unsigned int a5)
{
  int v8; // r14d
  int v9; // ebx
  int v10; // edx
  int v11; // r9d
  int v12; // r10d
  int v13; // r11d
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h] BYREF
  __int64 v19; // [rsp+78h] [rbp-8h] BYREF
  PULONG_PTR PushLock; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+40h] BYREF

  PushLock = (PULONG_PTR)this;
  if ( ((a3 & 0x20) != 0) != byte_1C03653A8 )
  {
    byte_1C03653A8 = (a3 & 0x20) != 0;
    InputTraceLogging::Cursor::ChangeForceSoftwareCursorFlag();
  }
  CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, (struct _EX_PUSH_LOCK *)&::PushLock);
  v8 = dword_1C0365398;
  v9 = 0;
  gCursorApiRouter = a3;
  byte_1C0365387 = a2 == 0LL;
  if ( a2 )
  {
    byte_1C0365384 = FCursorShadowed(a2);
    byte_1C0365385 = a4 != 0;
  }
  dword_1C0365398 = 2;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  if ( v8 == 1 )
  {
    CursorApiRouter::DwmSetPointer(0LL, 0);
    GreMovePointer(qword_1C0365388, dword_1C0365390, dword_1C0365394, 1);
  }
  GreSetPointer(a2, a3, a4, a5);
  if ( v8 != 2 && (unsigned int)dword_1C035F0A0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 8LL) )
    {
      LODWORD(v22) = v12;
      LODWORD(PushLock) = v13;
      LODWORD(v21) = v11;
      LOBYTE(v9) = gDWMCapable != 0;
      v17 = (__int64)"ShapeChange";
      LODWORD(v16) = v9;
      v18 = (__int64)InputTraceLogging::Cursor::CursorApiToString(v10 - 6);
      v19 = (__int64)InputTraceLogging::Cursor::CursorApiToString(v8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035F0A0,
        (unsigned __int8 *)dword_1C0322BB9,
        v14,
        v15,
        (void **)&v19,
        (void **)&v18,
        (void **)&v17,
        (__int64)&v16,
        (__int64)&v21,
        (__int64)&PushLock,
        (__int64)&v22);
    }
  }
}
