/*
 * XREFs of RtlpOpenBaseImageFileOptionsKey
 * Callers:
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileExecutionOptions
 * Callees:
 *     NtClose
 *     RtlpOpenBaseImageFileOptionsKeyEx
 */

NTSTATUS __fastcall RtlpOpenBaseImageFileOptionsKey(_QWORD *a1)
{
  HANDLE v1; // rax
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  v1 = (HANDLE)qword_180188188;
  Handle = (HANDLE)qword_180188188;
  if ( qword_180188188 )
  {
    goto LABEL_2;
  }
  result = RtlpOpenBaseImageFileOptionsKeyEx(&Handle, 9u, 0);
  if ( result >= 0 )
  {
    if ( _InterlockedCompareExchange64(&qword_180188188, (signed __int64)Handle, 0LL) )
    {
      NtClose(Handle);
      v1 = (HANDLE)qword_180188188;
    }
    else
    {
      v1 = Handle;
    }
LABEL_2:
    *a1 = v1;
    return 0;
  }
  return result;
}
