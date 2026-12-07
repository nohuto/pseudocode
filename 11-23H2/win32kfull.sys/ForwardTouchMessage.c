/*
 * XREFs of ForwardTouchMessage
 * Callers:
 *     NtUserfnTOUCH
 *     NtUserPostMessage
 * Callees:
 *     ?CreateValidTouchInputInfo@@YAPEAUHTOUCHINPUT__@@PEAUtagTHREADINFO@@IIQEAUtagTOUCHINPUT@@@Z
 *     _FreeTouchInputInfo
 *     _guard_dispatch_icall_nop
 *     _PostMessageCheckIL
 *     UserSetLastError
 */

__int64 __fastcall ForwardTouchMessage(
        struct tagTHREADINFO *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        struct tagTOUCHINPUT *Address,
        int a6,
        __int64 a7,
        int a8,
        _QWORD *a9)
{
  __int64 CurrentProcessWow64Process; // rax
  __int64 v14; // rdx
  __int128 *ValidTouchInputInfo; // rax
  int v16; // esi
  unsigned int v17; // edi
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx

  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !Address || a4 - 1 > 0xFFFFFFFE )
  {
    UserSetLastError(87);
    return 0LL;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead(Address, 48LL * (unsigned int)a4, CurrentProcessWow64Process != 0 ? 1 : 4);
  ValidTouchInputInfo = (__int128 *)CreateValidTouchInputInfo(a1, v14, a4, Address);
  v16 = (int)ValidTouchInputInfo;
  if ( !ValidTouchInputInfo )
  {
    return 0LL;
  }
  if ( a6 )
  {
    v17 = PostMessageCheckIL(a2, a3, a4, ValidTouchInputInfo);
    v18 = a8;
  }
  else
  {
    v18 = a8;
    *a9 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int128 *, __int64))mpFnidPfn[((_BYTE)a8 + 6) & 0x1F])(
            a2,
            a3,
            a4,
            ValidTouchInputInfo,
            a7);
    v17 = 1;
  }
  if ( !v17 || (v19 = v18 - 683) == 0 || (v20 = v19 - 1) == 0 || v20 == 8 )
  {
    FreeTouchInputInfo(v16, 1LL);
  }
  return v17;
}
