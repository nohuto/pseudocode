/*
 * XREFs of ?ResetEngineThreadPriority@@YAJPEAPEAX@Z
 * Callers:
 *     ?RemoveFromMMCSS@CAudioPump@@AEAAXXZ
 *     ?SetEngineThreadPriority@@YAJW4AudioThreadPriorityLevel@@KPEAPEAX@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ResetEngineThreadPriority(void **a1)
{
  void *v2; // rcx
  signed int LastError; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( !v2 )
  {
    return 0LL;
  }
  if ( AvRevertMmThreadCharacteristics(v2) )
  {
    *a1 = 0LL;
    return 0LL;
  }
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
  {
    v4 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2154LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopump.cpp",
      (const char *)v4);
  }
  return v4;
}
