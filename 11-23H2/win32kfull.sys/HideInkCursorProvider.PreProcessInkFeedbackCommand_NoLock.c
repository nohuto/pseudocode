/*
 * XREFs of ?PreProcessInkFeedbackCommand_NoLock@HideInkCursorProvider@@UEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?ValidatePointer@HideInkCursorProvider@@AEBAJI@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall HideInkCursorProvider::PreProcessInkFeedbackCommand_NoLock(
        HideInkCursorProvider *a1,
        int a2,
        unsigned int *a3,
        __int64 a4)
{
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+50h] [rbp-9h] BYREF
  char v11; // [rsp+54h] [rbp-5h] BYREF
  __int64 v12; // [rsp+58h] [rbp-1h] BYREF
  HideInkCursorProvider *v13; // [rsp+60h] [rbp+7h] BYREF
  void *v14; // [rsp+68h] [rbp+Fh] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp+17h] BYREF
  int *v16; // [rsp+90h] [rbp+37h]
  int v17; // [rsp+98h] [rbp+3Fh]
  int v18; // [rsp+9Ch] [rbp+43h]

  v5 = (unsigned int)(a2 - 3);
  if ( a2 == 3 )
  {
    if ( (_DWORD)a4 != 4 )
    {
      v6 = -1073741811;
      if ( (unsigned int)dword_1C035A0A8 <= 2 )
      {
        return v6;
      }
      goto LABEL_13;
    }
    v6 = HideInkCursorProvider::ValidatePointer(a1, *a3, (const struct tagPOINTER_INFO **)v5);
    if ( (v6 & 0x80000000) == 0 || (unsigned int)dword_1C035A0A8 <= 2 )
    {
      return v6;
    }
LABEL_16:
    v10 = v6;
    v12 = (__int64)"ValidatePointer failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)&dword_1C035A0A8,
      byte_1C0322E0B,
      v7,
      v8,
      (__int64)&v10,
      (void **)&v12);
    return v6;
  }
  if ( a2 == 4 )
  {
    if ( (_DWORD)a4 != 4 )
    {
      v6 = -1073741811;
      if ( (unsigned int)dword_1C035A0A8 <= 2 )
      {
        return v6;
      }
LABEL_13:
      v18 = 0;
      v10 = -1073741811;
      v17 = 4;
      v16 = &v10;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C035A0A8,
        (unsigned __int8 *)dword_1C0321886,
        0LL,
        0LL,
        3u,
        &v15);
      return v6;
    }
    v6 = HideInkCursorProvider::ValidatePointer(a1, *a3, (const struct tagPOINTER_INFO **)v5);
    if ( (v6 & 0x80000000) == 0 || (unsigned int)dword_1C035A0A8 <= 2 )
    {
      return v6;
    }
    goto LABEL_16;
  }
  v6 = -1073741637;
  if ( (unsigned int)dword_1C035A0A8 > 2 )
  {
    v14 = (void *)*((_QWORD *)a1 + 6);
    v12 = (__int64)"Unsupported command";
    v11 = a2;
    v13 = a1;
    v10 = -1073741637;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      (__int64)a1,
      byte_1C03233FA,
      v5,
      a4,
      (__int64)&v10,
      (void **)&v12,
      &v14,
      (__int64)&v13,
      (__int64)&v11);
  }
  return v6;
}
