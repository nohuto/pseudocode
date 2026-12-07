/*
 * XREFs of NtUserCheckProcessForClipboardAccess
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     _tlgKeywordOn
 *     LockProcessByClientId
 *     UserSetLastError
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtUserCheckProcessForClipboardAccess(ULONG ProcessId, PULONG GrantedAccess)
{
  _DWORD *v2; // r15
  void *v3; // rbx
  NTSTATUS v4; // edi
  __int64 v5; // r14
  __int64 ProcessWin32Process; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  const struct tagTHREADINFO *i; // rsi
  __int64 CurrentProcessWin32Process; // rax
  ULONG64 v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD v20[7]; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+70h] [rbp+8h] BYREF
  PVOID Object; // [rsp+80h] [rbp+18h] BYREF
  WCHAR *v23; // [rsp+88h] [rbp+20h] BYREF

  v2 = GrantedAccess;
  v3 = (void *)(int)ProcessId;
  v4 = 0;
  LODWORD(v5) = 0;
  Object = 0LL;
  EnterSharedCrit(*(_QWORD *)&ProcessId, GrantedAccess);
  if ( (int)LockProcessByClientId(v3, (PEPROCESS *)&Object) < 0 )
  {
    goto LABEL_22;
  }
  ProcessWin32Process = PsGetProcessWin32Process((__int64)Object);
  v8 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v7 = -*(_QWORD *)ProcessWin32Process;
    v8 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
  }
  if ( v8 )
  {
    for ( i = *(const struct tagTHREADINFO **)(v8 + 328); i; i = (const struct tagTHREADINFO *)*((_QWORD *)i + 84) )
    {
      LODWORD(v5) = InForegroundQueue(i, 1);
      if ( (_DWORD)v5 )
      {
        break;
      }
    }
    if ( !(_DWORD)v5 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( !*(_DWORD *)(CurrentProcessWin32Process + 900) )
      {
        v11 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        v12 = *(_DWORD *)(v8 + 1100);
        if ( v12 <= (unsigned int)v11 )
        {
          v5 = (unsigned int)v11 - v12 <= 0x1F4;
        }
        if ( (unsigned int)dword_1C035A060 > 5 && tlgKeywordOn((__int64)&dword_1C035A060, 0x400000000000LL) )
        {
          v23 = (WCHAR *)(v8 + 1008);
          v21 = v5;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            v13,
            byte_1C032131B,
            v14,
            (__int64)v20,
            (__int64)&v21,
            &v23,
            1LL);
        }
      }
    }
    v4 = STATUS_WAIT_1;
    if ( (unsigned __int64)v2 >= MmUserProbeAddress )
    {
      v2 = (_DWORD *)MmUserProbeAddress;
    }
    *v2 = v5;
    ObfDereferenceObject(Object);
  }
  else
  {
LABEL_22:
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v16, v15, v17, v18);
  return v4;
}
