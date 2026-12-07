/*
 * XREFs of SHGetInputLanguageTag
 * Callers:
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall SHGetInputLanguageTag(char **a1)
{
  HKL KeyboardLayout; // rax
  int v3; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v9; // [rsp+20h] [rbp-18h]

  *a1 = 0LL;
  KeyboardLayout = GetKeyboardLayout(0);
  v3 = Bcp47FromHkl((__int64)KeyboardLayout);
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(0LL, 0LL);
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( StringRawBuffer[v7] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, StringRawBuffer, v7, v9, a1);
  }
  return (unsigned int)v3;
}
