/*
 * XREFs of RtlQueryImageFileExecutionOptions
 * Callers:
 *     LdrpInitializeProcess
 *     LdrQueryImageFileExecutionOptions
 * Callees:
 *     NtClose
 *     RtlpOpenBaseImageFileOptionsKey
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileKeyOption
 */

__int64 __fastcall RtlQueryImageFileExecutionOptions(
        UNICODE_STRING *a1,
        const WCHAR *a2,
        int a3,
        _DWORD *a4,
        unsigned int a5,
        ULONG *a6,
        __int64 a7)
{
  NTSTATUS v11; // eax
  unsigned __int32 ImageFileKeyOption; // ebx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    v11 = RtlpOpenImageFileOptionsKeyEx(a1, 9u, 0, &Handle);
  }
  else
  {
    v11 = RtlpOpenBaseImageFileOptionsKey(&Handle);
  }
  ImageFileKeyOption = v11;
  if ( v11 >= 0 )
  {
    ImageFileKeyOption = RtlQueryImageFileKeyOption(Handle, a2, a3, a4, a5, a6);
    if ( a1 )
    {
      NtClose(Handle);
    }
  }
  return ImageFileKeyOption;
}
