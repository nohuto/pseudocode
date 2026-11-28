/*
 * XREFs of GetTempPathW @ 0x1800EF820
 * Callers:
 *     GetTempPath2W @ 0x18011E070 (GetTempPath2W.c)
 * Callees:
 *     RtlAreLongPathsEnabled @ 0x180008790 (RtlAreLongPathsEnabled.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetTempPathW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  ULONG v3; // r14d
  NTSTATUS v4; // ebx
  const WCHAR *Buffer; // rcx
  ULONG FullPathName_U; // eax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  BOOLEAN v10; // di
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  bool v14; // [rsp+20h] [rbp-38h]
  _UNICODE_STRING Value; // [rsp+30h] [rbp-28h] BYREF
  DWORD v16; // [rsp+60h] [rbp+8h]

  *(_QWORD *)&Value.Length = 34209792LL;
  v3 = 2 * nBufferLength;
  Value.Buffer = 0LL;
  v16 = 0;
  v14 = 0;
  while ( 1 )
  {
    Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, Value.MaximumLength);
    if ( !Value.Buffer )
    {
      BaseSetLastNTError(-1073741801);
      goto LABEL_28;
    }
    v4 = RtlQueryEnvironmentVariable_U(0LL, &BaseTmpVariableName, &Value);
    if ( v4 >= 0 )
      break;
    v10 = RtlAreLongPathsEnabled();
    if ( !v10 || v4 != -1073741789 )
    {
      v11 = RtlQueryEnvironmentVariable_U(0LL, &BaseTempVariableName, &Value);
      v4 = v11;
      if ( v11 >= 0 )
        break;
      if ( !v10 || v11 != -1073741789 )
      {
        v12 = RtlQueryEnvironmentVariable_U(0LL, &BaseUserProfileVariableName, &Value);
        v4 = v12;
        if ( !v10 || v12 != -1073741789 )
          break;
      }
    }
    Value.MaximumLength = Value.Length;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  }
  if ( v4 < 0 )
  {
    Buffer = (const WCHAR *)*((_QWORD *)&xmmword_1803B4028 + 1);
    v14 = *(_WORD *)(*((_QWORD *)&xmmword_1803B4028 + 1)
                   + 2 * ((unsigned __int64)(unsigned __int16)xmmword_1803B4028 >> 1)
                   - 2) != 92;
  }
  else
  {
    Buffer = Value.Buffer;
    if ( Value.Buffer[((unsigned __int64)Value.Length >> 1) - 1] != 92 )
      v14 = 1;
  }
  FullPathName_U = RtlGetFullPathName_U(Buffer, v3, lpBuffer, 0LL);
  v7 = FullPathName_U >> 1;
  if ( !FullPathName_U || FullPathName_U >= v3 )
  {
    if ( v14 )
      FullPathName_U += 2;
    LODWORD(v9) = FullPathName_U >> 1;
LABEL_15:
    v16 = v9;
    goto LABEL_28;
  }
  if ( lpBuffer[(unsigned int)(v7 - 1)] != 92 )
  {
    v8 = FullPathName_U + 2LL;
    if ( v8 < v3 )
    {
      lpBuffer[v7] = 92;
      lpBuffer[(unsigned int)(v7 + 1)] = 0;
      v16 = v8 >> 1;
      goto LABEL_28;
    }
    v9 = ((unsigned __int64)FullPathName_U + 4) >> 1;
    goto LABEL_15;
  }
  v16 = FullPathName_U >> 1;
LABEL_28:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  return v16;
}
