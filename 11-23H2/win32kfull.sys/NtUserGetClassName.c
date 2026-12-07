/*
 * XREFs of NtUserGetClassName
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

// local variable allocation has failed, the output may be wrong!
ULONG NtUserGetClassName(HWND WindowHandle, BOOL RealClassName, PUNICODE_STRING ClassName)
{
  ULONG AtomName; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  PWCH Buffer; // rsi
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned __int16 v16; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+28h] [rbp-40h]

  AtomName = 0;
  EnterSharedCrit(WindowHandle, *(_QWORD *)&RealClassName);
  v9 = ValidateHwnd((__int64)WindowHandle);
  if ( v9 )
  {
    if ( (unsigned __int64)ClassName >= MmUserProbeAddress )
    {
      ClassName = (PUNICODE_STRING)MmUserProbeAddress;
    }
    v17 = *(_DWORD *)&ClassName->Length;
    Buffer = ClassName->Buffer;
    ProbeForWrite(Buffer, HIWORD(v17), 2u);
    v16 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 136) + 8LL) + 2LL);
    if ( RealClassName )
    {
      if ( (*(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF) != 0 )
      {
        v13 = (*(_WORD *)(*(_QWORD *)(v9 + 40) + 42LL) & 0x2FFF) - 666;
        if ( v13 < 0x1F )
        {
          _mm_lfence();
          v14 = byte_1C031C8E8[v13];
          if ( (_BYTE)v14 != 25 )
          {
            v16 = *(_WORD *)(gpsi + 2LL * v14 + 868);
          }
        }
      }
    }
    AtomName = UserGetAtomName(v16, (__int64)Buffer, HIWORD(v17) >> 1);
  }
  UserSessionSwitchLeaveCrit(v8, v7, v10, v11);
  return AtomName;
}
