/*
 * XREFs of EnumResourceLanguagesExA @ 0x180182610
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x1800938D0 (BaseDllFreeResourceId.c)
 *     EnumResourceLanguagesInternal @ 0x180093B00 (EnumResourceLanguagesInternal.c)
 *     BaseDllMapResourceIdA @ 0x18019398C (BaseDllMapResourceIdA.c)
 */

BOOL __stdcall EnumResourceLanguagesExA(
        HMODULE hModule,
        LPCSTR lpType,
        LPCSTR lpName,
        ENUMRESLANGPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  char *v10; // rdi
  const WCHAR *v12; // rax
  char *v13; // rsi
  int v14; // ebx

  v10 = (char *)BaseDllMapResourceIdA(lpType);
  if ( v10 == (char *)-1LL )
    goto LABEL_2;
  v12 = (const WCHAR *)BaseDllMapResourceIdA(lpName);
  v13 = (char *)v12;
  if ( v12 == (const WCHAR *)-1LL )
  {
    BaseDllFreeResourceId(v10);
LABEL_2:
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  v14 = EnumResourceLanguagesInternal(
          (__int64)hModule,
          (const WCHAR *)v10,
          v12,
          (unsigned int (__fastcall *)(__int64, void *, void *, __int64, __int64))lpEnumFunc,
          lParam,
          dwFlags,
          LangId,
          1);
  BaseDllFreeResourceId(v10);
  BaseDllFreeResourceId(v13);
  return v14;
}
