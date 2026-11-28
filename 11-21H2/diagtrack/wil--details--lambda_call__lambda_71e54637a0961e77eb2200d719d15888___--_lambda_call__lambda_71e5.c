/*
 * XREFs of wil::details::lambda_call__lambda_71e54637a0961e77eb2200d719d15888___::_lambda_call__lambda_71e54637a0961e77eb2200d719d15888___ @ 0x180269900
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x180327440 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??4?$function@$$A6AXAEAVJsonBuilder@@@Z@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801571D0 (--4-$function@$$A6AXAEAVJsonBuilder@@@Z@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026C848 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18027A74C (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_71e54637a0961e77eb2200d719d15888___::_lambda_call__lambda_71e54637a0961e77eb2200d719d15888___(
        _BYTE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _BYTE v4[56]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+58h] [rbp-10h]

  if ( a1[24] )
  {
    a1[24] = 0;
    v5 = 0LL;
    std::function<void (JsonBuilder &)>::operator=(*(_QWORD *)a1 + 448LL, (__int64)v4);
    std::_Func_class<void,>::_Tidy((__int64)v4, v2);
    if ( *(_BYTE *)(*(_QWORD *)a1 + 609LL) )
    {
      v3 = *(_QWORD *)a1;
LABEL_6:
      Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(v3 + 408));
      return;
    }
    if ( !BYTE3(qword_180404B6A) )
      return;
    v3 = *(_QWORD *)a1;
    if ( *(_BYTE *)(*(_QWORD *)a1 + 80LL) )
      goto LABEL_6;
    if ( **((_BYTE **)a1 + 1) || **((_BYTE **)a1 + 2) )
      Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile((Microsoft::Diagnostics::ETWConsumer *)v3);
  }
}
