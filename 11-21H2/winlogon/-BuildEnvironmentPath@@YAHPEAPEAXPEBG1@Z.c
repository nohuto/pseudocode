/*
 * XREFs of ?BuildEnvironmentPath@@YAHPEAPEAXPEBG1@Z @ 0x14000E610
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14000DE70 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 */

_BOOL8 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const WCHAR *a3)
{
  NTSTATUS v5; // esi
  __int64 v6; // rax
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  HANDLE ProcessHeap; // rax
  WCHAR *v10; // rbx
  USHORT Length; // cx
  PWCH Buffer; // rdx
  WCHAR *v13; // r9
  HANDLE v14; // rax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v5 = -1073741811;
  Value = 0LL;
  if ( !*Environment )
    goto LABEL_13;
  if ( !a3 )
  {
    v5 = 0;
    goto LABEL_13;
  }
  v6 = -1LL;
  do
    ++v6;
  while ( a3[v6] );
  v7 = 2 * v6 + 2;
  RtlInitUnicodeString(&DestinationString, a2);
  if ( RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value) != -1073741789 )
  {
    RtlInitUnicodeString(&Value, a3);
LABEL_12:
    v5 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
    goto LABEL_13;
  }
  if ( (unsigned __int64)(v7 + Value.Length) + 4 <= 0xFFFE )
  {
    v8 = (unsigned __int16)(Value.Length + v7 + 4);
    Value.MaximumLength = Value.Length + v7 + 4;
    Value.Length = 0;
    ProcessHeap = GetProcessHeap();
    v10 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, v8);
    Value.Buffer = v10;
    if ( !v10 )
    {
      v5 = -1073741801;
      goto LABEL_17;
    }
    v5 = RtlQueryEnvironmentVariable_U(*Environment, &DestinationString, &Value);
    if ( v5 >= 0 )
    {
      Length = Value.Length;
      Buffer = Value.Buffer;
      v13 = &Value.Buffer[(unsigned __int64)Value.Length >> 1];
      if ( *(v13 - 1) != 59 )
      {
        *v13 = 59;
        Length = Value.Length + 2;
        Value.Length += 2;
        Buffer = Value.Buffer;
      }
      memcpy_0(&Buffer[(unsigned __int64)Length >> 1], a3, v7);
      Value.Length += v7 - 2;
      goto LABEL_12;
    }
  }
LABEL_13:
  v10 = Value.Buffer;
LABEL_17:
  if ( v10 && a3 != v10 )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v10);
  }
  return v5 >= 0;
}
