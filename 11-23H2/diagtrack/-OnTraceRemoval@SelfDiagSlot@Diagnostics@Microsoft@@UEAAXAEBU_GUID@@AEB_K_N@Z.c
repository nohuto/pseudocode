/*
 * XREFs of ?OnTraceRemoval@SelfDiagSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180278D20
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008684 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800851C4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::SelfDiagSlot::OnTraceRemoval(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3,
        char a4)
{
  __int64 v4; // rcx
  __int64 *v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  unsigned int v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a4 )
  {
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 72LL) )
    {
      v9 = *v5;
      v10 = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
        v4,
        (int)&unk_1803F2AA9,
        (__int64)v5,
        v6,
        &v10,
        (__int64)&v9);
    }
  }
  else if ( (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x136,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
      (const char *)0x139F,
      v8);
  }
}
