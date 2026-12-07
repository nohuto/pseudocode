/*
 * XREFs of ?PreProcessInkFeedbackCommand_NoLock@InkDevice@@EEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidatePointer@InkDevice@@AEBAJI@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall InkDevice::PreProcessInkFeedbackCommand_NoLock(__int64 a1, int a2, unsigned int *a3, __int64 a4)
{
  unsigned int v5; // ebx
  __int64 v7; // r8
  struct tagTHREADINFO *v8; // rax
  const struct tagPOINTER_INFO **v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // [rsp+58h] [rbp-9h] BYREF
  char v14; // [rsp+5Ch] [rbp-5h] BYREF
  __int64 v15; // [rsp+60h] [rbp-1h] BYREF
  __int64 v16; // [rsp+68h] [rbp+7h] BYREF
  void *v17; // [rsp+70h] [rbp+Fh] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+78h] [rbp+17h] BYREF
  int *v19; // [rsp+98h] [rbp+37h]
  int v20; // [rsp+A0h] [rbp+3Fh]
  int v21; // [rsp+A4h] [rbp+43h]

  v5 = 0;
  v7 = (unsigned int)(a2 - 1);
  if ( a2 == 1 )
  {
    if ( (_DWORD)a4 != 64 )
    {
      v5 = -1073741811;
      if ( (unsigned int)dword_1C035A0A8 <= 2 )
      {
        return v5;
      }
      goto LABEL_14;
    }
    v5 = InkDevice::ValidatePointer((InkDevice *)(a1 - 32), *a3, (const struct tagPOINTER_INFO **)v7);
    if ( (v5 & 0x80000000) == 0 || (unsigned int)dword_1C035A0A8 <= 2 )
    {
      return v5;
    }
LABEL_17:
    v13 = v5;
    v15 = (__int64)"ValidatePointer failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)&dword_1C035A0A8,
      byte_1C0322E0B,
      v10,
      v11,
      (__int64)&v13,
      (void **)&v15);
    return v5;
  }
  if ( a2 == 2 )
  {
    if ( (_DWORD)a4 != 4 )
    {
      v5 = -1073741811;
      if ( (unsigned int)dword_1C035A0A8 <= 2 )
      {
        return v5;
      }
LABEL_14:
      v21 = 0;
      v13 = -1073741811;
      v20 = 4;
      v19 = &v13;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C035A0A8,
        (unsigned __int8 *)dword_1C0321886,
        0LL,
        0LL,
        3u,
        &v18);
      return v5;
    }
    v8 = PtiCurrentShared();
    if ( (unsigned int)IsProcessDwm(**((_QWORD **)v8 + 54)) )
    {
      return v5;
    }
    v5 = InkDevice::ValidatePointer((InkDevice *)(a1 - 32), *a3, v9);
    if ( (v5 & 0x80000000) == 0 || (unsigned int)dword_1C035A0A8 <= 2 )
    {
      return v5;
    }
    goto LABEL_17;
  }
  v5 = -1073741637;
  if ( (unsigned int)dword_1C035A0A8 > 2 )
  {
    v14 = a2;
    v13 = -1073741637;
    v17 = *(void **)(a1 + 48);
    v15 = (__int64)"Unsupported command";
    v16 = a1 & -(__int64)(a1 != 32);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v16,
      byte_1C03233FA,
      v7,
      a4,
      (__int64)&v13,
      (void **)&v15,
      &v17,
      (__int64)&v16,
      (__int64)&v14);
  }
  return v5;
}
