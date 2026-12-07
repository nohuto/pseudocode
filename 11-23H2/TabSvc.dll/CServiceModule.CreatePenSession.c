/*
 * XREFs of ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 * Callers:
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??_GCPenSession@@QEAAPEAXI@Z
 *     ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAHH@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sl
 */

void **__fastcall CServiceModule::CreatePenSession(CServiceModule *this, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  void **v7; // rax
  void **v8; // rbx
  void **v11; // [rsp+60h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sl(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x20u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::CreatePenSession",
      a2);
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    LODWORD(v11) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v4,
      byte_18003542E,
      v5,
      v6,
      (__int64)&v11);
  }
  v7 = (void **)operator new(0x60uLL);
  v11 = v7;
  v8 = v7;
  if ( !v7 )
  {
    goto LABEL_11;
  }
  *(_DWORD *)v7 = 1;
  *((_DWORD *)v7 + 1) = a2;
  *((_WORD *)v7 + 4) = 0;
  v7[2] = 0LL;
  v7[3] = 0LL;
  v7[4] = 0LL;
  v7[5] = 0LL;
  v7[6] = 0LL;
  v7[7] = 0LL;
  v7[8] = 0LL;
  v7[9] = 0LL;
  v7[10] = 0LL;
  v7[11] = 0LL;
  if ( (int)CPbPreallocArray<CPenSession *,10>::Add((unsigned int *)this + 48, &v11) < 0 )
  {
    CPenSession::`scalar deleting destructor'(v8);
LABEL_11:
    v8 = 0LL;
    goto LABEL_12;
  }
  *(_QWORD *)(*((_QWORD *)this + 34) + 8LL * (unsigned int)v11) = v8;
LABEL_12:
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x21u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::CreatePenSession");
  }
  return v8;
}
