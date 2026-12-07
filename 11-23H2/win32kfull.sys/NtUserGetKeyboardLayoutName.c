/*
 * XREFs of NtUserGetKeyboardLayoutName
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetKeyboardLayoutName(ULONG64 a1, __int64 a2)
{
  ULONG64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  UNICODE_STRING String; // [rsp+40h] [rbp-18h] BYREF

  v2 = a1;
  String = 0LL;
  EnterSharedCrit(a1, a2);
  v5 = *((_QWORD *)PtiCurrentShared() + 56);
  v8 = 0;
  if ( v5 )
  {
    if ( v2 >= MmUserProbeAddress )
    {
      v2 = MmUserProbeAddress;
    }
    *(_DWORD *)&String.Length = *(_DWORD *)v2;
    String.Buffer = *(PWCH *)(v2 + 8);
    ProbeForWrite(String.Buffer, String.MaximumLength, 2u);
    if ( (*(_WORD *)(v5 + 42) & 0xF000) == 0xE000 )
    {
      RtlIntegerToUnicodeString(*(_DWORD *)(v5 + 40), 0x10u, &String);
    }
    else
    {
      if ( String.MaximumLength < 0x12u
        || RtlIntegerToUnicode(*(_DWORD *)(v5 + 112), 0x10u, 0xFFFFFFF8, String.Buffer) < 0 )
      {
        UserSetLastError(87);
        goto LABEL_11;
      }
      String.Length = 16;
      String.Buffer[8] = 0;
    }
    v8 = 1;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v4, v3, v6, v7);
  return v8;
}
