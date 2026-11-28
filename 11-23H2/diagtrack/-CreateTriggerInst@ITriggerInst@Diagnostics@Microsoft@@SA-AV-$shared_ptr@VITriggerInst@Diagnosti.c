/*
 * XREFs of ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x18027EF80
 * Callers:
 *     ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x18027EE0C (-CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x1802A30EC (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800C8AB8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800E2294 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180147918 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027E344 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027E568 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
LARGE_INTEGER **__fastcall Microsoft::Diagnostics::ITriggerInst::CreateTriggerInst(
        LARGE_INTEGER **a1,
        unsigned __int8 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  LARGE_INTEGER *v7; // rdi
  LARGE_INTEGER *v8; // rbx
  LARGE_INTEGER **v9; // rax
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v12; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v14; // [rsp+78h] [rbp+10h] BYREF
  LARGE_INTEGER *v15; // [rsp+80h] [rbp+18h]

  v2 = a2;
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 1LL) )
  {
    LOBYTE(v14) = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v4,
      byte_1803F2E70,
      v5,
      v6,
      (__int64)&v14);
  }
  if ( (_BYTE)v2 )
  {
    if ( v2 == 1 )
    {
      v7 = (LARGE_INTEGER *)operator new(0x450uLL);
      v15 = v7;
      *(_OWORD *)&v7->LowPart = 0LL;
      v7[1].LowPart = 1;
      v7[1].HighPart = 1;
      v7->QuadPart = (LONGLONG)&std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`vftable';
      v8 = v7 + 2;
      memset_0(&v7[2], 0, 0x440uLL);
      Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst(v7 + 2);
    }
    else
    {
      if ( v2 != 2 )
      {
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xA91,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
          (const char *)0x65E);
        *a1 = 0LL;
        a1[1] = 0LL;
        return a1;
      }
      v7 = (LARGE_INTEGER *)operator new(0x4B0uLL);
      v15 = v7;
      *(_OWORD *)&v7->LowPart = 0LL;
      v7[1].LowPart = 1;
      v7[1].HighPart = 1;
      v7->QuadPart = (LONGLONG)&std::_Ref_count_obj2<Microsoft::Diagnostics::AsimovSyntheticEvent>::`vftable';
      v8 = v7 + 2;
      memset_0(&v7[2], 0, 0x4A0uLL);
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v7[2]);
    }
    *a1 = v8;
    a1[1] = v7;
    return a1;
  }
  v9 = (LARGE_INTEGER **)std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v11);
  *a1 = *v9;
  a1[1] = v9[1];
  *v9 = 0LL;
  v9[1] = 0LL;
  if ( v12 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v12);
  return a1;
}
