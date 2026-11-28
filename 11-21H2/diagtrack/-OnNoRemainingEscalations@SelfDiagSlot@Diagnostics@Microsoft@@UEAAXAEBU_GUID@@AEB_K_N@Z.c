/*
 * XREFs of ?OnNoRemainingEscalations@SelfDiagSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180265670
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::SelfDiagSlot::OnNoRemainingEscalations(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        const struct _GUID *a2,
        const unsigned __int64 *a3)
{
  __int64 *v3; // r8
  char v4; // r9
  __int64 v5; // r10
  ULONG v6; // [rsp+20h] [rbp-29h]
  char v7; // [rsp+30h] [rbp-19h] BYREF
  __int64 v8; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh]
  __int64 *v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  char *v14; // [rsp+80h] [rbp+37h]
  __int64 v15; // [rsp+88h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 68LL) )
  {
    v8 = *v3;
    v7 = v4;
    v14 = &v7;
    v15 = 1LL;
    v12 = &v8;
    v13 = 8LL;
    v10 = v5;
    v11 = 16LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1803FB270,
      (unsigned __int8 *)dword_1803AAF7B,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  }
  wil::details::in1diag3::Throw_Win32(
    retaddr,
    (void *)0x14F,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\selfdiagslot.cpp",
    (const char *)0x139F,
    v6);
}
