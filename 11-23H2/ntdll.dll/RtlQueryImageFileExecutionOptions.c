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
        ULONG *a6)
{
  NTSTATUS v10; // eax
  unsigned __int32 ImageFileKeyOption; // ebx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    v10 = RtlpOpenImageFileOptionsKeyEx(a1, 9u, 0, &Handle);
  }
  else
  {
    v10 = RtlpOpenBaseImageFileOptionsKey(&Handle);
  }
  ImageFileKeyOption = v10;
  if ( v10 >= 0 )
  {
    ImageFileKeyOption = RtlQueryImageFileKeyOption(Handle, a2, a3, a4, a5, a6);
    if ( a1 )
    {
      NtClose(Handle);
    }
  }
  return ImageFileKeyOption;
}
