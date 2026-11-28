/*
 * XREFs of ??$InvokeDelegates@V_lambda_204e1d9f08ed4b7fb7d27102477ce16b_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_204e1d9f08ed4b7fb7d27102477ce16b_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18001EF10
 * Callers:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180023090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Remove@?$EventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180023140 (-Remove@-$EventSource@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Window.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_204e1d9f08ed4b7fb7d27102477ce16b_,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r12
  _QWORD *v4; // r9
  unsigned int v5; // edi
  _QWORD *v6; // rbx
  signed __int32 v7; // eax
  __int64 v8; // r14
  _QWORD *v9; // rsi
  _QWORD *v10; // r15
  _QWORD *v11; // rbp
  int v12; // eax
  int MatchingRestrictedErrorInfo; // ecx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v18; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = a1;
  v5 = 0;
  v6 = 0LL;
  v18 = 0LL;
  if ( a2 )
  {
    a3 = 0x7FFFFFFFLL;
    do
      v7 = *(_DWORD *)(a2 + 12);
    while ( v7 != 0x7FFFFFFF && v7 != _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 12), v7 + 1, v7) );
    v6 = (_QWORD *)a2;
    v18 = (_QWORD *)a2;
  }
  v8 = v6[4];
  v9 = (_QWORD *)v6[2];
  if ( v9 != (_QWORD *)v6[3] )
  {
    v10 = (_QWORD *)a1[1];
    v11 = (_QWORD *)*a1;
    while ( 1 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v9 + 24LL))(*v9, *v11, *v10);
      v5 = v12;
      if ( v12 == -2147417848 || v12 == -2147023174 || v12 == -1996357631 || v12 == -2147418105 || v12 == -2147418094 )
        break;
      if ( v12 < 0 )
      {
        if ( (unsigned int)IsErrorPropagationEnabled() )
        {
          v17 = 0LL;
          MatchingRestrictedErrorInfo = RoGetMatchingRestrictedErrorInfo(v5, &v17);
          if ( MatchingRestrictedErrorInfo >= 0 )
            MatchingRestrictedErrorInfo = RoReportFailedDelegate(*v9, v17);
          v14 = 0;
          if ( MatchingRestrictedErrorInfo < 0 )
            v14 = v5;
          v5 = v14;
          v15 = v17;
          if ( v17 )
          {
            v17 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          v6 = v18;
          goto LABEL_27;
        }
        RoTransformError(v5, 0LL, 0LL);
        goto LABEL_17;
      }
LABEL_18:
      v8 += 8LL;
      if ( ++v9 == (_QWORD *)v6[3] )
        goto LABEL_27;
    }
    RoTransformError((unsigned int)v12, 0LL, 0LL);
    Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<HSTRING__ *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
      v3,
      *v9);
LABEL_17:
    v5 = 0;
    goto LABEL_18;
  }
LABEL_27:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
    v6,
    a2,
    a3,
    v4);
  return v5;
}
