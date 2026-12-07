/*
 * XREFs of ?ProcessInkFeedbackCommand@HideInkCursorProvider@@UEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?AddActiveCommand@InkFeedbackProviderBase@@IEAAXPEAVActiveCommand@1@@Z
 *     ?DoHideInkCursorStart@HideInkCursorProvider@@AEAAJPEBUIFC_HIDE_INK_CURSOR_START_DATA@@@Z
 *     ?DoHideInkCursorStop@HideInkCursorProvider@@AEAAJPEBUIFC_HIDE_INK_CURSOR_STOP_DATA@@@Z
 *     ?FindActiveCommandByTargetPointerId@InkFeedbackProviderBase@@IEBAPEAVActiveCommand@1@W4INK_FEEDBACK_COMMAND@@I@Z
 *     ?RemoveAndReleaseActiveCommand@InkFeedbackProviderBase@@IEAAXPEAPEAVActiveCommand@1@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall HideInkCursorProvider::ProcessInkFeedbackCommand(__int64 a1, int a2, int *a3, __int64 a4)
{
  __int64 v6; // rcx
  unsigned int v7; // edi
  int *v8; // rax
  int v9; // eax
  const struct IFC_HIDE_INK_CURSOR_STOP_DATA *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rax
  const struct IFC_HIDE_INK_CURSOR_START_DATA *v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  void *v21; // rsi
  __int64 v22; // r8
  __int64 v23; // r9
  int v25; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v26[4]; // [rsp+54h] [rbp-15h] BYREF
  __int64 v27; // [rsp+58h] [rbp-11h] BYREF
  struct InkFeedbackProviderBase::ActiveCommand *ActiveCommandByTargetPointerId; // [rsp+60h] [rbp-9h] BYREF
  const char *v29; // [rsp+68h] [rbp-1h] BYREF
  const char *v30; // [rsp+70h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+78h] [rbp+Fh] BYREF
  int *v32; // [rsp+98h] [rbp+2Fh]
  int v33; // [rsp+A0h] [rbp+37h]
  int v34; // [rsp+A4h] [rbp+3Bh]

  v6 = (unsigned int)(a2 - 3);
  if ( a2 == 3 )
  {
    if ( (_DWORD)a4 == 4 )
    {
      if ( (unsigned int)dword_1C035A0A8 > 4 )
      {
        v16 = *a3;
        v25 = 0;
        LODWORD(v27) = v16;
        v30 = *(const char **)(a1 + 48);
        v29 = "Processing ink feedback command: IFC_HIDE_INK_CURSOR_START...";
        ActiveCommandByTargetPointerId = (struct InkFeedbackProviderBase::ActiveCommand *)a1;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v6,
          byte_1C0323509,
          (__int64)a3,
          (unsigned int)dword_1C035A0A8,
          (__int64)&v25,
          (void **)&v29,
          (void **)&v30,
          (__int64)&ActiveCommandByTargetPointerId,
          (__int64)&v27);
      }
      if ( InkFeedbackProviderBase::FindActiveCommandByTargetPointerId(a1, 3, *a3) )
      {
        v7 = -1073741823;
        if ( (unsigned int)v12 <= 2 )
        {
          return v7;
        }
        v13 = "The specified pointer id already has an active IFC_HIDE_INK_CURSOR_START command";
LABEL_22:
        v25 = -1073741823;
        ActiveCommandByTargetPointerId = (struct InkFeedbackProviderBase::ActiveCommand *)v13;
        LODWORD(v27) = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (__int64)v13,
          byte_1C0323458,
          v11,
          v12,
          (__int64)&v25,
          (void **)&ActiveCommandByTargetPointerId,
          (__int64)&v27);
        return v7;
      }
      v17 = Win32AllocPoolZInit(32LL, 1349217865LL);
      v21 = (void *)v17;
      if ( v17 )
      {
        *(_DWORD *)(v17 + 20) = 0;
        *(_QWORD *)(v17 + 24) = 0LL;
        *(_QWORD *)(v17 + 8) = 0LL;
        *(_QWORD *)v17 = 0LL;
        *(_DWORD *)(v17 + 16) = 3;
        *(_DWORD *)(v17 + 20) = *a3;
        *(_QWORD *)(v17 + 24) = KeGetCurrentThread();
        v7 = HideInkCursorProvider::DoHideInkCursorStart((HideInkCursorProvider *)a1, v18, v19, v20);
        if ( (v7 & 0x80000000) != 0 )
        {
          Win32FreePool(v21);
        }
        else
        {
          InkFeedbackProviderBase::AddActiveCommand(
            (InkFeedbackProviderBase *)a1,
            (struct InkFeedbackProviderBase::ActiveCommand *)v21,
            v22,
            v23);
        }
        return v7;
      }
      v7 = -1073741801;
      if ( (unsigned int)dword_1C035A0A8 <= 2 )
      {
        return v7;
      }
      LODWORD(v27) = -1073741801;
    }
    else
    {
      v7 = -1073741811;
      if ( (unsigned int)dword_1C035A0A8 <= 2 )
      {
        return v7;
      }
      LODWORD(v27) = -1073741811;
    }
    v8 = (int *)&v27;
    goto LABEL_30;
  }
  if ( a2 != 4 )
  {
    v7 = -1073741637;
    if ( (unsigned int)dword_1C035A0A8 > 2 )
    {
      v29 = *(const char **)(a1 + 48);
      v30 = "Unsupported command";
      v26[0] = a2;
      v27 = a1;
      v25 = -1073741637;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v6,
        byte_1C03233FA,
        (__int64)a3,
        a4,
        (__int64)&v25,
        (void **)&v30,
        (void **)&v29,
        (__int64)&v27,
        (__int64)v26);
    }
    return v7;
  }
  if ( (_DWORD)a4 != 4 )
  {
    v7 = -1073741811;
    if ( (unsigned int)dword_1C035A0A8 <= 2 )
    {
      return v7;
    }
    v25 = -1073741811;
    v8 = &v25;
LABEL_30:
    v34 = 0;
    v32 = v8;
    v33 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C035A0A8, (unsigned __int8 *)dword_1C0321886, 0LL, 0LL, 3u, &v31);
    return v7;
  }
  if ( (unsigned int)dword_1C035A0A8 > 4 )
  {
    v9 = *a3;
    LODWORD(v27) = 0;
    v25 = v9;
    v29 = *(const char **)(a1 + 48);
    ActiveCommandByTargetPointerId = (struct InkFeedbackProviderBase::ActiveCommand *)"Processing ink feedback command: I"
                                                                                      "FC_HIDE_INK_CURSOR_STOP...";
    v30 = (const char *)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v6,
      byte_1C0323509,
      (__int64)a3,
      (unsigned int)dword_1C035A0A8,
      (__int64)&v27,
      (void **)&ActiveCommandByTargetPointerId,
      (void **)&v29,
      (__int64)&v30,
      (__int64)&v25);
  }
  ActiveCommandByTargetPointerId = (struct InkFeedbackProviderBase::ActiveCommand *)InkFeedbackProviderBase::FindActiveCommandByTargetPointerId(
                                                                                      a1,
                                                                                      3,
                                                                                      *a3);
  if ( ActiveCommandByTargetPointerId )
  {
    v7 = HideInkCursorProvider::DoHideInkCursorStop((HideInkCursorProvider *)a1, v10, v11, v12);
    InkFeedbackProviderBase::RemoveAndReleaseActiveCommand(
      (InkFeedbackProviderBase *)a1,
      &ActiveCommandByTargetPointerId,
      v14,
      v15);
    return v7;
  }
  v7 = -1073741823;
  if ( (unsigned int)v12 > 2 )
  {
    v13 = "Active IFC_HIDE_INK_CURSOR_START command not found for the specified pointer id";
    goto LABEL_22;
  }
  return v7;
}
