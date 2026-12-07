/*
 * XREFs of ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z
 * Callees:
 *     memcpy_0
 *     UHHeapFree
 */

__int64 __fastcall BuildEnvironmentPath(PWSTR *Environment, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  NTSTATUS v5; // ebx
  unsigned int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // r12d
  unsigned int v9; // ebx
  HANDLE ProcessHeap; // rax
  USHORT Length; // ax
  unsigned __int64 v12; // rcx
  PWCH Buffer; // rdx
  PWCH v14; // r14
  HANDLE v15; // rax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF

  v5 = STATUS_INVALID_PARAMETER;
  Value = 0LL;
  v6 = 0;
  if ( *Environment )
  {
    if ( !a3 )
    {
      v5 = 0;
      goto LABEL_16;
    }
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a3[v7] );
    v8 = 2 * v7 + 2;
    RtlInitUnicodeString(&DestinationString, a2);
    if ( RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value) != STATUS_BUFFER_TOO_SMALL )
    {
      RtlInitUnicodeString(&Value, a3);
LABEL_12:
      v5 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
      goto LABEL_16;
    }
    if ( (unsigned __int64)(v8 + Value.Length) + 4 <= 0xFFFE )
    {
      v9 = (unsigned __int16)(Value.Length + v8 + 4);
      Value.MaximumLength = Value.Length + v8 + 4;
      Value.Length = 0;
      ProcessHeap = GetProcessHeap();
      Value.Buffer = (PWCH)HeapAlloc(ProcessHeap, 8u, v9);
      if ( !Value.Buffer )
      {
        v5 = STATUS_NO_MEMORY;
        goto LABEL_16;
      }
      v5 = RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value);
      if ( v5 >= 0 )
      {
        Length = Value.Length;
        v12 = (unsigned __int64)Value.Length >> 1;
        Buffer = Value.Buffer;
        if ( Value.Buffer[v12 - 1] != 59 )
        {
          Value.Buffer[v12] = 59;
          Length = Value.Length + 2;
          Value.Length += 2;
          Buffer = Value.Buffer;
        }
        memcpy_0(&Buffer[(unsigned __int64)Length >> 1], a3, v8);
        Value.Length += v8 - 2;
        goto LABEL_12;
      }
    }
  }
LABEL_16:
  v14 = Value.Buffer;
  if ( Value.Buffer && a3 != Value.Buffer )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v14);
  }
  LOBYTE(v6) = v5 >= 0;
  return v6;
}
