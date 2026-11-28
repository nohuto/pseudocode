/*
 * XREFs of ?HandlerEx@CServiceModule@@QEAAKKKPEAX0@Z @ 0x18000ED40
 * Callers:
 *     ?ServiceHandler@CServiceModule@@SAKKKPEAX0@Z @ 0x18000ED20 (-ServiceHandler@CServiceModule@@SAKKKPEAX0@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x1800187E0 (-AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18001DBEC (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?_StopServiceAsync@CServiceModule@@AEAAHXZ @ 0x18001FB80 (-_StopServiceAsync@CServiceModule@@AEAAHXZ.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     WPP_SF_sL @ 0x1800204AC (WPP_SF_sL.c)
 *     WPP_SF_sl @ 0x18002070C (WPP_SF_sl_ea_18002070C.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

__int64 __fastcall CServiceModule::HandlerEx(CServiceModule *this, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  struct _GUID *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  CServiceModule *v15; // rcx
  _SLIST_ENTRY *v16; // rax
  unsigned int v18; // [rsp+58h] [rbp+10h] BYREF

  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      89LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::HandlerEx");
    v7 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v18 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v8,
      (int)&unk_180035B23,
      v9,
      v10,
      (__int64)&v18);
    v7 = WPP_GLOBAL_Control;
  }
  switch ( a2 )
  {
    case 1u:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&v7[1].Data1,
          93LL,
          &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 3u);
      CServiceModule::_StopServiceAsync(v15);
      goto LABEL_35;
    case 2u:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&v7[1].Data1,
          91LL,
          &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 7u);
      goto LABEL_35;
    case 3u:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&v7[1].Data1,
          92LL,
          &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 4u);
      goto LABEL_35;
    case 4u:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&v7[1].Data1,
          90LL,
          &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          "PENSERVICE_CServiceModule::HandlerEx");
      CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, dword_18003EBB4);
      goto LABEL_35;
    case 0xBu:
      v11 = CServiceModule::AddScmEvent((CServiceModule *)&_Module, a2, a3, 0xFFFFFFFF, 0LL);
      v7 = WPP_GLOBAL_Control;
      if ( v11 >= 0 )
        goto LABEL_36;
      goto LABEL_32;
    case 0xEu:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sl(
          *(_QWORD *)&v7[1].Data1,
          94,
          (unsigned int)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::HandlerEx",
          a3);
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
      LOBYTE(v11) = 14;
LABEL_32:
      if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control )
      {
        if ( (v7[1].Data4[4] & 4) == 0 )
        {
LABEL_36:
          if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
            WPP_SF_s(
              *(_QWORD *)&v7[1].Data1,
              96LL,
              &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
              "PENSERVICE_CServiceModule::HandlerEx");
          return 1LL;
        }
        WPP_SF_sL(*(_QWORD *)&v7[1].Data1, v12, v13, v14, v11);
LABEL_35:
        v7 = WPP_GLOBAL_Control;
        goto LABEL_36;
      }
      return 1LL;
    default:
      goto LABEL_36;
  }
}
