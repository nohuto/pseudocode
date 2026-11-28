/*
 * XREFs of EnumResourceNamesExA @ 0x180175B30
 * Callers:
 *     EnumResourceNamesA @ 0x180175B00 (EnumResourceNamesA.c)
 * Callees:
 *     sub_18001007C @ 0x18001007C (sub_18001007C.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     BaseDllFreeResourceId @ 0x1800819B0 (BaseDllFreeResourceId.c)
 *     sub_180182538 @ 0x180182538 (sub_180182538.c)
 */

BOOL __stdcall EnumResourceNamesExA(
        HMODULE hModule,
        LPCSTR lpType,
        ENUMRESNAMEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  WCHAR *v9; // rax
  char *v10; // rdi
  int v12; // ebx

  v9 = (WCHAR *)sub_180182538(lpType);
  v10 = (char *)v9;
  if ( v9 == (WCHAR *)-1LL )
  {
    sub_18002BF60(-1073741811);
    return 0;
  }
  else
  {
    v12 = sub_18001007C(
            (__int64)hModule,
            v9,
            (unsigned int (__fastcall *)(__int64, PVOID, __int64, __int64))lpEnumFunc,
            lParam,
            dwFlags,
            LangId,
            1);
    BaseDllFreeResourceId(v10);
    return v12;
  }
}
