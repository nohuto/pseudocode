/*
 * XREFs of ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$01@@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$01@@4AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HandlePTPTelemetry@Usage@PTPTelemetry@@SAXXZ
 *     ?IncrementTotalTime@Usage@PTPTelemetry@@SAXW4tagPTP_TELEM_TOTALTIME@@_K@Z
 *     ?OnEndSession@Usage@PTPTelemetry@@SAX_J@Z
 *     ?OnNewContact@Usage@PTPTelemetry@@SAX_J@Z
 *     ?OnNewSession@Usage@PTPTelemetry@@SAX_J@Z
 *     ?SetLastAction@Usage@PTPTelemetry@@SAXW4tagPTP_ACTION@@@Z
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     EtwTracePTPElasticDragModeStart
 *     EtwTracePTPElasticDragModeStop
 *     EtwTraceTouchPadAAP
 *     EtwTraceTouchPadCurtainState
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CPTPProcessor::OnTelemetryOutput(CPTPProcessor *this, const struct PTPTelemetryOutput *a2, __int64 a3)
{
  __int64 v5; // rdx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  __int16 v14; // bx
  __int16 v15; // di
  unsigned __int16 *v16; // r14
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // r14d
  __int64 v23; // rbx
  __int64 v24; // rdi
  unsigned int v25; // esi
  __int64 v26; // rbx
  int v27; // edi
  __int64 v28; // rax
  int v29; // ecx
  int v30; // ecx
  __int64 v31; // rcx
  __int64 v32; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int16 *v33; // [rsp+58h] [rbp-30h] BYREF
  int v34; // [rsp+98h] [rbp+10h] BYREF
  __int16 v35; // [rsp+A0h] [rbp+18h] BYREF
  int v36; // [rsp+A8h] [rbp+20h] BYREF

  v5 = (unsigned int)(*(_DWORD *)a2 - 1);
  if ( (_DWORD)v5 )
  {
    if ( (_DWORD)v5 == 1 )
    {
      v6 = *((_DWORD *)a2 + 1);
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              v10 = v9 - 1;
              if ( v10 )
              {
                v11 = v10 - 1;
                if ( v11 )
                {
                  v12 = v11 - 1;
                  if ( v12 )
                  {
                    v13 = v12 - 1;
                    if ( v13 )
                    {
                      if ( v13 == 4 )
                      {
                        v34 = 0x20000;
                        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 706);
                        v14 = 0;
                        v15 = 0;
                        v16 = 0LL;
                        v17 = HMValidateHandleNoSecure(*((_QWORD *)this + 45), 19);
                        if ( v17 )
                        {
                          if ( *(_QWORD *)(v17 + 472) )
                          {
                            v18 = *(_QWORD *)(v17 + 456);
                            if ( v18 )
                            {
                              v14 = *(_WORD *)(v18 + 110);
                              v16 = (unsigned __int16 *)(v17 + 208);
                              v15 = *(_WORD *)(v18 + 112);
                            }
                          }
                        }
                        if ( (unsigned int)dword_1C027E3D8 > 5
                          && tlgKeywordOn((__int64)&dword_1C027E3D8, 0x400000000000LL) )
                        {
                          v36 = *((_DWORD *)a2 + 2);
                          v32 = 0x1000000LL;
                          v33 = v16;
                          LOWORD(v34) = v15;
                          v35 = v14;
                          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>>(
                            v19,
                            byte_1C02549DB,
                            v20,
                            v21,
                            (__int64)&v36,
                            (__int64)&v35,
                            (__int64)&v34,
                            &v33,
                            (__int64)&v32);
                        }
                      }
                    }
                    else
                    {
                      v22 = *((_DWORD *)a2 + 7);
                      v23 = *(_QWORD *)((char *)a2 + 20);
                      v24 = *(_QWORD *)((char *)a2 + 12);
                      v25 = *((_DWORD *)a2 + 2);
                      if ( qword_1C028ED20 && (int)qword_1C028ED20() >= 0 && qword_1C028ED28 )
                      {
                        qword_1C028ED28(v25, v24, v23, v22);
                      }
                    }
                  }
                  else
                  {
                    v26 = *(_QWORD *)((char *)a2 + 12);
                    v27 = *((_DWORD *)a2 + 2);
                    v28 = SGDGetUserSessionState(this);
                    if ( v27 )
                    {
                      if ( v27 == 1 )
                      {
                        *(_QWORD *)(v28 + 11960) = v26;
                      }
                    }
                    else
                    {
                      *(_QWORD *)(v28 + 11952) = v26;
                    }
                  }
                }
                else
                {
                  PTPTelemetry::Usage::IncrementTotalTime(*((unsigned int *)a2 + 2), *(_QWORD *)((char *)a2 + 12));
                }
              }
              else
              {
                PTPTelemetry::Usage::SetLastAction(*((unsigned int *)a2 + 2));
              }
            }
            else
            {
              PTPTelemetry::Usage::OnNewContact(*((_QWORD *)a2 + 1));
            }
          }
          else
          {
            PTPTelemetry::Usage::HandlePTPTelemetry((__int64)this);
          }
        }
        else
        {
          PTPTelemetry::Usage::OnEndSession(*((_QWORD *)a2 + 1));
        }
      }
      else
      {
        PTPTelemetry::Usage::OnNewSession(*(LARGE_INTEGER *)((char *)a2 + 8));
      }
    }
  }
  else
  {
    v29 = *((_DWORD *)a2 + 1);
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = (unsigned int)(v30 - 1);
        if ( (_DWORD)v31 )
        {
          if ( (_DWORD)v31 == 1 )
          {
            EtwTracePTPElasticDragModeStop(v31);
          }
        }
        else
        {
          EtwTracePTPElasticDragModeStart(v31);
        }
      }
      else
      {
        EtwTraceTouchPadCurtainState(*((unsigned int *)a2 + 2), v5, a3);
      }
    }
    else
    {
      EtwTraceTouchPadAAP(
        *((unsigned int *)a2 + 2),
        *((unsigned int *)a2 + 3),
        *((unsigned int *)a2 + 4),
        *((_DWORD *)a2 + 5),
        *((_DWORD *)a2 + 6));
    }
  }
}
