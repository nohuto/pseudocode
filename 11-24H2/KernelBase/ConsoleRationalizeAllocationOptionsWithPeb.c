/*
 * XREFs of ConsoleRationalizeAllocationOptionsWithPeb @ 0x1800C05EC
 * Callers:
 *     ConsoleInitialize @ 0x1800C0030 (ConsoleInitialize.c)
 * Callees:
 *     <none>
 */

struct _PEB *ConsoleRationalizeAllocationOptionsWithPeb()
{
  struct _PEB *result; // rax
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx

  result = NtCurrentPeb();
  ProcessParameters = result->ProcessParameters;
  if ( !dword_1803AFA58 )
  {
    result = (struct _PEB *)ProcessParameters->ConsoleHandle;
    if ( result && result != (struct _PEB *)-2LL )
    {
      if ( result == (struct _PEB *)-3LL )
      {
        dword_1803AFA58 = 2;
      }
      else if ( result == (struct _PEB *)-1LL )
      {
        dword_1803AFA58 = -1;
      }
    }
    else
    {
      dword_1803AFA58 = 1;
    }
  }
  if ( !dword_1803AFA5C && (ProcessParameters->WindowFlags & 1) != 0 )
  {
    dword_1803AFA5C = 1;
    result = (struct _PEB *)LOWORD(ProcessParameters->ShowWindowFlags);
    word_1803AFA60 = ProcessParameters->ShowWindowFlags;
  }
  return result;
}
