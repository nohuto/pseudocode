/*
 * XREFs of EnumResourceLanguagesExA @ 0x180175A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     BaseDllFreeResourceId @ 0x1800819B0 (BaseDllFreeResourceId.c)
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 *     sub_180182538 @ 0x180182538 (sub_180182538.c)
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

  v10 = (char *)sub_180182538(lpType);
  if ( v10 == (char *)-1LL )
    goto LABEL_2;
  v12 = (const WCHAR *)sub_180182538(lpName);
  v13 = (char *)v12;
  if ( v12 == (const WCHAR *)-1LL )
  {
    BaseDllFreeResourceId(v10);
LABEL_2:
    sub_18002BF60(-1073741811);
    return 0;
  }
  v14 = sub_1800AE7EC(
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
