/*
 * XREFs of ?TsSessionIdIsAudioInStandbyAllowed@@YA_NK@Z
 * Callers:
 *     ?GetSessionDisplayPolicyVolume@CProcess@@UEAAMXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333@Z
 *     ?get@?$static_lazy@VAudioSrvPolicyManagerTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvPolicyManagerTelemetryProvider@@P6AXXZ@Z
 *     wil::init_once_nothrow__lambda_ab72ab04c21953f372991cfef701d912___
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall TsSessionIdIsAudioInStandbyAllowed(int a1)
{
  int v2; // ebx
  _RTL_CRITICAL_SECTION *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rcx
  int *v11; // rsi
  int *v12; // rax
  _DWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  bool v16; // bl
  int v18; // [rsp+60h] [rbp-48h] BYREF
  int v19; // [rsp+64h] [rbp-44h] BYREF
  _DWORD v20[16]; // [rsp+68h] [rbp-40h] BYREF
  int v21; // [rsp+B0h] [rbp+8h] BYREF
  int v22; // [rsp+B8h] [rbp+10h] BYREF
  int v23; // [rsp+C0h] [rbp+18h] BYREF
  int v24; // [rsp+C8h] [rbp+20h] BYREF

  v21 = a1;
  v2 = 1;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  EnterCriticalSection(&stru_180061648);
  v4 = *(_QWORD *)(qword_1800616F8
                 + 16
                 * (qword_180061710 & (0x100000001B3LL
                                     * (HIBYTE(v21) ^ (0x100000001B3LL
                                                     * (BYTE2(v21) ^ (0x100000001B3LL
                                                                    * (BYTE1(v21) ^ (0x100000001B3LL
                                                                                   * ((unsigned __int8)a1 ^ 0xCBF29CE484222325uLL)))))))))
                 + 8);
  if ( v4 == qword_1800616E8 )
  {
LABEL_5:
    v4 = 0LL;
  }
  else
  {
    while ( a1 != *(_DWORD *)(v4 + 16) )
    {
      if ( v4 == *(_QWORD *)(qword_1800616F8
                           + 16
                           * (qword_180061710 & (0x100000001B3LL
                                               * (HIBYTE(v21) ^ (0x100000001B3LL
                                                               * (BYTE2(v21) ^ (0x100000001B3LL
                                                                              * (BYTE1(v21) ^ (0x100000001B3LL
                                                                                             * ((unsigned __int8)a1 ^ 0xCBF29CE484222325uLL)))))))))) )
      {
        goto LABEL_5;
      }
      v4 = *(_QWORD *)(v4 + 8);
    }
  }
  v5 = qword_1800616E8;
  if ( v4 )
  {
    v5 = v4;
  }
  if ( v5 == qword_1800616E8 )
  {
    LeaveCriticalSection(&stru_180061648);
    goto LABEL_21;
  }
  v6 = *(_DWORD **)(v5 + 24);
  LeaveCriticalSection(&stru_180061648);
  wil::init_once_nothrow__lambda_ab72ab04c21953f372991cfef701d912___(v7, 0LL, v8);
  if ( !g_GlobalUserPresent )
  {
    v2 = 0;
  }
  v9 = v6[254];
  v10 = (unsigned int)g_bIsSystemAsleep;
  v11 = v6 + 253;
  if ( v9 == 1 || !*v11 )
  {
    v12 = v6 + 253;
    if ( g_bLowPowerEpoch == 1 )
    {
      v2 = 0;
LABEL_16:
      v11 = v12;
      if ( !v9 )
      {
        v10 = 0LL;
      }
      g_bIsSystemAsleep = v10;
      goto LABEL_19;
    }
  }
  if ( (v9 == 1 || !*v11) && g_bApmSuspended == 1 )
  {
    v2 = 0;
    v12 = v6 + 253;
    goto LABEL_16;
  }
  v12 = v6 + 253;
  if ( v9 != 1 || g_bIsSystemAsleep != 1 )
  {
    goto LABEL_16;
  }
  v2 = 0;
LABEL_19:
  v13 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<AudioSrvPolicyManagerTelemetryProvider>::get(
                                v10,
                                (void (__cdecl *)())_lambda_f2e7b9994f24091cfba2638cd640fd9f_::_lambda_invoker_cdecl_)
                  + 1);
  if ( *v13 > 4u )
  {
    v21 = g_bIsSystemAsleep;
    v22 = g_bApmSuspended;
    v23 = g_bLowPowerEpoch;
    v24 = g_GlobalUserPresent;
    v18 = *v11;
    v19 = v6[254];
    v20[0] = *v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v13,
      byte_180055A50,
      v14,
      v15,
      (__int64)v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21);
  }
LABEL_21:
  v16 = v2 != 0;
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v16;
}
