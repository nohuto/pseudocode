/*
 * XREFs of ?EnsureConnected@CApiPortClient@@AEAAJXZ
 * Callers:
 *     ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 *     ?SendRequest@CApiPortClient@@QEAAJPEBXFPEAXIPEAJ1F@Z
 * Callees:
 *     ??0CPortClient@@QEAA@IPEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@QEAA_NXZ
 *     ?ConnectWithName@CPortClient@@QEAAJPEBG@Z
 *     ?Disconnect@CApiPortClient@@AEAAXXZ
 *     ?IsConnected@CApiPortClient@@AEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?Translate@CApiPortClient@@CAJJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CApiPortClient::EnsureConnected(CApiPortClient *this)
{
  unsigned int v1; // ebx
  CPortClient *v2; // rax
  void *v3; // r8
  CPortClient *v4; // rdi
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int16 v13[48]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int16 v14[48]; // [rsp+A0h] [rbp-78h] BYREF

  if ( CApiPortClient::IsConnected(this) )
  {
    return 0;
  }
  CApiPortClient::Disconnect((CApiPortClient *)&g_PortClient);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2163525945>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_2163525945>::GetImpl'::`2'::impl) )
  {
    v2 = (CPortClient *)operator new(64LL);
    v3 = 0LL;
  }
  else
  {
    v2 = (CPortClient *)operator new(64LL);
    v3 = xmmword_180016C20;
  }
  v4 = v2;
  CPortClient::CPortClient(v2, g_PortClient, v3);
  *((_DWORD *)v4 + 14) = 1;
  *(_QWORD *)v4 = &CPortClientRefCounted::`vftable';
  memset_0(v13, 0, 0x52uLL);
  memset_0(v14, 0, 0x52uLL);
  LeaveCriticalSection(&stru_180016C30);
  if ( NtCurrentPeb()->SessionId
    && (v5 = StringCchPrintfW(v13, 41LL, L"\\Sessions\\%d", NtCurrentPeb()->SessionId), v1 = v5, v5 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2LL, v5, 0x145u);
  }
  else
  {
    v7 = StringCchPrintfW(v14, 41LL, L"%s\\Windows\\DwmApiPort", v13);
    v1 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2LL, v7, 0x14Cu);
    }
    else
    {
      v9 = CPortClient::ConnectWithName((HANDLE *)v4, v14);
      v10 = CApiPortClient::Translate(v9);
      v1 = v10;
      if ( v10 >= 0 )
      {
        EnterCriticalSection(&stru_180016C30);
        if ( !*(&xmmword_180016C20 + 1) )
        {
          *(&xmmword_180016C20 + 1) = v4;
          return v1;
        }
        goto LABEL_16;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v11, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2LL, v10, 0x14Fu);
    }
  }
  EnterCriticalSection(&stru_180016C30);
LABEL_16:
  if ( v4 && _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 14, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(CPortClient *, __int64))v4)(v4, 1LL);
  }
  return v1;
}
