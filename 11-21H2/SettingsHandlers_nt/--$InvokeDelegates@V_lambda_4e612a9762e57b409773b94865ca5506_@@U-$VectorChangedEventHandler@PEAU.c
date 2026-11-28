/*
 * XREFs of ??$InvokeDelegates@V_lambda_4e612a9762e57b409773b94865ca5506_@@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4e612a9762e57b409773b94865ca5506_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800267D4
 * Callers:
 *     ?RaiseEvent@?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@345@W4CollectionChange@345@I@Z @ 0x18004534C (-RaiseEvent@-$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Colle.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180023090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Remove@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180023140 (-Remove@-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Window.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4e612a9762e57b409773b94865ca5506_,Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>>(
        _QWORD *a1,
        __int64 a2,
        RTL_SRWLOCK *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  signed __int32 v6; // eax
  __int64 v7; // r14
  struct IUnknown **v8; // rsi
  _QWORD *v9; // r15
  _QWORD *v10; // rbp
  int v11; // eax
  int MatchingRestrictedErrorInfo; // ecx
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h]

  v4 = 0;
  v5 = 0LL;
  v17 = 0LL;
  if ( a2 )
  {
    do
      v6 = *(_DWORD *)(a2 + 12);
    while ( v6 != 0x7FFFFFFF && v6 != _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 12), v6 + 1, v6) );
    v5 = a2;
    v17 = a2;
  }
  v7 = *(_QWORD *)(v5 + 32);
  v8 = *(struct IUnknown ***)(v5 + 16);
  if ( v8 != *(struct IUnknown ***)(v5 + 24) )
  {
    v9 = (_QWORD *)a1[1];
    v10 = (_QWORD *)*a1;
    while ( 1 )
    {
      v11 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD))(*v8)->__vftable[1].QueryInterface)(
              *v8,
              *v10,
              *v9);
      v4 = v11;
      if ( v11 == -2147417848 || v11 == -2147023174 || v11 == -1996357631 || v11 == -2147418105 || v11 == -2147418094 )
        break;
      if ( v11 < 0 )
      {
        if ( (unsigned int)IsErrorPropagationEnabled() )
        {
          v16 = 0LL;
          MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v4, &v16);
          if ( MatchingRestrictedErrorInfo >= 0 )
            MatchingRestrictedErrorInfo = RoReportFailedDelegate(*v8, v16);
          v13 = 0;
          if ( MatchingRestrictedErrorInfo < 0 )
            v13 = v4;
          v4 = v13;
          v14 = v16;
          if ( v16 )
          {
            v16 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          v5 = v17;
          goto LABEL_27;
        }
        RoTransformError(v4, 0LL, 0LL);
        goto LABEL_17;
      }
LABEL_18:
      v7 += 8LL;
      if ( ++v8 == *(struct IUnknown ***)(v5 + 24) )
        goto LABEL_27;
    }
    RoTransformError((unsigned int)v11, 0LL, 0LL);
    Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
      a3,
      *v8);
LABEL_17:
    v4 = 0;
    goto LABEL_18;
  }
LABEL_27:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v5);
  return v4;
}
