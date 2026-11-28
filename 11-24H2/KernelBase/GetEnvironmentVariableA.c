/*
 * XREFs of GetEnvironmentVariableA @ 0x1800DF0B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetEnvironmentVariableA(LPCSTR lpName, LPSTR lpBuffer, DWORD nSize)
{
  ULONG v5; // esi
  int inited; // ebx
  DWORD v7; // eax
  unsigned int v8; // eax
  NTSTATUS v9; // eax
  DWORD v11; // r14d
  USHORT Length; // ax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-40h] BYREF
  _STRING v14; // [rsp+30h] [rbp-30h] BYREF
  _UNICODE_STRING Name; // [rsp+40h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0;
  v14 = 0LL;
  DestinationString = 0LL;
  Name = 0LL;
  Value = 0LL;
  inited = RtlInitAnsiStringEx(&DestinationString, lpName);
  if ( inited >= 0 )
  {
    inited = RtlAnsiStringToUnicodeString(&Name, &DestinationString, 1u);
    if ( inited >= 0 )
    {
      v7 = 32765;
      if ( nSize <= 0x7FFD )
        v7 = nSize;
      v8 = 2 * v7;
      while ( 1 )
      {
        Value.MaximumLength = v8;
        if ( (unsigned __int16)v8 < v8 )
        {
          inited = -1073741789;
          goto LABEL_10;
        }
        Value.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)v8);
        if ( !Value.Buffer )
        {
          inited = -1073741801;
          goto LABEL_10;
        }
        v9 = RtlQueryEnvironmentVariable_U(0LL, &Name, &Value);
        inited = v9;
        if ( v9 >= 0 )
          break;
        if ( v9 != -1073741789 )
          goto LABEL_10;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
        v8 = Value.Length + 2;
        Value.Buffer = 0LL;
      }
      v11 = 65533;
      if ( nSize <= 0xFFFD )
        v11 = nSize;
      v5 = RtlxUnicodeStringToAnsiSize(&Value);
      if ( v5 <= v11 )
      {
        v14.Buffer = lpBuffer;
        v14.MaximumLength = v11;
        inited = RtlUnicodeStringToAnsiString(&v14, &Value, 0);
        if ( inited >= 0 )
        {
          Length = v14.Length;
          if ( v14.Length <= v11 && v14.Length < nSize )
          {
            lpBuffer[v14.Length] = 0;
            Length = v14.Length;
          }
          v5 = Length;
        }
      }
    }
  }
LABEL_10:
  RtlFreeUnicodeString(&Name);
  if ( Value.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Value.Buffer);
  if ( inited < 0 )
    BaseSetLastNTError(inited);
  return v5;
}
