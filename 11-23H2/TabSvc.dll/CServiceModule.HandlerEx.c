/*
 * XREFs of ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z
 * Callers:
 *     ?ServiceHandler@CServiceModule@@SAKKKPEAX0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_StopServiceAsync@CServiceModule@@AEAAHXZ
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sL
 *     WPP_SF_sl
 */

__int64 __fastcall CServiceModule::HandlerEx(CServiceModule *this, int a2, int a3, _DWORD *a4)
{
  struct _GUID *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  CServiceModule *v15; // rcx
  _SLIST_ENTRY *v16; // rax
  void *v18; // [rsp+20h] [rbp-28h]
  int v19; // [rsp+58h] [rbp+10h] BYREF

  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x59u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::HandlerEx");
    v7 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v19 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v8,
      byte_180035B23,
      v9,
      v10,
      (__int64)&v19);
    v7 = WPP_GLOBAL_Control;
  }
  switch ( a2 )
  {
    case 1:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v7[1].Data1,
          0x5Du,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      }
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 3);
      CServiceModule::_StopServiceAsync(v15);
      goto LABEL_35;
    case 2:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v7[1].Data1,
          0x5Bu,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      }
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 7);
      goto LABEL_35;
    case 3:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v7[1].Data1,
          0x5Cu,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      }
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 4);
      goto LABEL_35;
    case 4:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_s(
          *(_QWORD *)&v7[1].Data1,
          0x5Au,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      }
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, dword_18003EBB4);
      goto LABEL_35;
    case 11:
      v11 = CServiceModule::AddScmEvent((CServiceModule *)&_Module, a2, a3, -1, 0LL);
      v7 = WPP_GLOBAL_Control;
      if ( v11 >= 0 )
      {
        goto LABEL_36;
      }
      goto LABEL_32;
    case 14:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
      {
        LODWORD(v18) = a3;
        WPP_SF_sl(
          *(_QWORD *)&v7[1].Data1,
          0x5Eu,
          (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx",
          v18);
        v7 = WPP_GLOBAL_Control;
      }
      v16 = (_SLIST_ENTRY *)_aligned_malloc(0x30uLL, 0x10uLL);
      if ( v16 )
      {
        *((_DWORD *)&v16[1].Next + 2) = a4[1];
        LODWORD(v16[1].Next) = a2;
        HIDWORD(v16[1].Next) = a3;
        v16[2].Next = 0LL;
        InterlockedPushEntrySList(&ListHead, v16);
        SetEvent(hEvent);
        goto LABEL_35;
      }
      v11 = -2147024882;
LABEL_32:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control )
      {
        if ( (v7[1].Data4[4] & 4) == 0 )
        {
LABEL_36:
          if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
          {
            WPP_SF_s(
              *(_QWORD *)&v7[1].Data1,
              0x60u,
              (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
              "PENSERVICE_CServiceModule::HandlerEx");
          }
          return 1LL;
        }
        LODWORD(v18) = v11;
        WPP_SF_sL(*(_QWORD *)&v7[1].Data1, v12, v13, v14, v18);
LABEL_35:
        v7 = WPP_GLOBAL_Control;
        goto LABEL_36;
      }
      return 1LL;
    default:
      goto LABEL_36;
  }
}
