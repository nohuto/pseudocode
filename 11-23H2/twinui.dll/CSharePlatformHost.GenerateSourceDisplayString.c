/*
 * XREFs of ?GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBGPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSharePlatformHost::GenerateSourceDisplayString(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        HWND a5,
        char **a6)
{
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-238h]
  unsigned __int16 v10[256]; // [rsp+40h] [rbp-218h] BYREF

  result = GenerateStringWithSourceTitle(a3, a4, a5, 0, dword_1804DFCB0[a2], v10);
  if ( (int)result >= 0 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v10[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>(0LL, v7, v10, v8, v9, a6);
  }
  return result;
}
