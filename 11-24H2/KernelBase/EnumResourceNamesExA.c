/*
 * XREFs of EnumResourceNamesExA @ 0x180182710
 * Callers:
 *     EnumResourceNamesA @ 0x1801826E0 (EnumResourceNamesA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     EnumResourceNamesInternal @ 0x180091BF0 (EnumResourceNamesInternal.c)
 *     BaseDllFreeResourceId @ 0x1800938D0 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdA @ 0x18019398C (BaseDllMapResourceIdA.c)
 */

BOOL __stdcall EnumResourceNamesExA(
        HMODULE hModule,
        LPCSTR lpType,
        ENUMRESNAMEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  unsigned __int64 v9; // rax
  char *v10; // rdi
  int v12; // ebx

  v9 = BaseDllMapResourceIdA(lpType);
  v10 = (char *)v9;
  if ( v9 == -1LL )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    v12 = EnumResourceNamesInternal(
            hModule,
            v9,
            (unsigned int (__fastcall *)(PVOID, unsigned __int64, __int64, __int64))lpEnumFunc,
            lParam,
            dwFlags,
            LangId,
            1);
    BaseDllFreeResourceId(v10);
    return v12;
  }
}
