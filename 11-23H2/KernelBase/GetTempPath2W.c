/*
 * XREFs of GetTempPath2W @ 0x180008780
 * Callers:
 *     <none>
 * Callees:
 *     RunningInSystem @ 0x18000899C (RunningInSystem.c)
 *     RtlStringCchCopyNW @ 0x180008A98 (RtlStringCchCopyNW.c)
 *     RtlStringCchCatNW @ 0x180008B00 (RtlStringCchCatNW.c)
 *     GetTempPathW @ 0x180008BF0 (GetTempPathW.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

DWORD __cdecl GetTempPath2W(DWORD BufferLength, LPWSTR Buffer)
{
  __int64 v2; // r14
  int v3; // r12d
  int v4; // r15d
  __int64 v5; // rbx
  ULONG v7; // eax
  SIZE_T MaximumLength; // r8
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  USHORT Length; // dx
  int v13; // edi
  PWCH v14; // r8
  WCHAR v15; // cx
  unsigned int v16; // edi
  _UNICODE_STRING Value; // [rsp+20h] [rbp-10h] BYREF
  int v18; // [rsp+70h] [rbp+40h] BYREF

  v2 = BufferLength;
  v18 = 0;
  v3 = 0;
  v4 = 0;
  LODWORD(v5) = 0;
  v7 = RunningInSystem(&v18);
  if ( v7 )
  {
    RtlSetLastWin32Error(v7);
    return 0;
  }
  else if ( v18 )
  {
    *(_DWORD *)&Value.Length = 34209792;
    MaximumLength = 522LL;
    Value.Buffer = 0LL;
    while ( 1 )
    {
      Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, MaximumLength);
      if ( !Value.Buffer )
      {
        v11 = 3221225495LL;
LABEL_10:
        BaseSetLastNTError(v11);
        goto LABEL_11;
      }
      v10 = RtlQueryEnvironmentVariable_U(0LL, &BaseOsSystemTempVariableName, &Value);
      if ( v10 != -1073741789 )
        break;
      Value.MaximumLength = Value.Length;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
      MaximumLength = Value.MaximumLength;
    }
    if ( v10 == -1073741568 )
    {
      if ( RtlIsStateSeparationEnabled() )
      {
        v11 = 3221225728LL;
        goto LABEL_10;
      }
      Length = xmmword_180376EC8;
      v13 = 24;
      v14 = (PWCH)*((_QWORD *)&xmmword_180376EC8 + 1);
      v3 = 1;
    }
    else
    {
      if ( v10 < 0 )
      {
        v11 = (unsigned int)v10;
        goto LABEL_10;
      }
      Length = Value.Length;
      v14 = Value.Buffer;
      v15 = Value.Buffer[((unsigned __int64)Value.Length >> 1) - 1];
      v13 = v15 != 92 ? 2 : 0;
      LOBYTE(v4) = v15 != 92;
    }
    v16 = Length + v13;
    LODWORD(v5) = (v16 + 2) >> 1;
    if ( (unsigned int)v2 >= (unsigned int)v5 )
    {
      RtlStringCchCopyNW(Buffer, v2, v14, (unsigned __int64)Length >> 1);
      if ( v3 )
        RtlStringCchCatNW(Buffer, v2);
      v5 = v16 >> 1;
      if ( v4 )
      {
        Buffer[v5] = 0;
        Buffer[(unsigned int)(v5 - 1)] = 92;
      }
    }
LABEL_11:
    if ( Value.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
    return v5;
  }
  else
  {
    return GetTempPathW(v2, Buffer);
  }
}
