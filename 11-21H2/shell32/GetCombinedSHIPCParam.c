/*
 * XREFs of GetCombinedSHIPCParam @ 0x18020D9DC
 * Callers:
 *     SHInvokePrinterCommandW @ 0x18020EAA0 (SHInvokePrinterCommandW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetCombinedSHIPCParam(unsigned __int16 *a1, WCHAR *a2, _QWORD *a3)
{
  WCHAR *v3; // rbp
  int v6; // ebx
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  HLOCAL v10; // rbx
  int v11; // edi
  __int64 result; // rax
  HLOCAL hMem; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  if ( !a2 )
    v3 = (WCHAR *)&pszStart;
  v6 = lstrlenW(v3);
  v7 = (unsigned int)(v6 + lstrlenW(a1) + 1);
  v8 = (int)v7;
  v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>((void *)v7, 0x40u, (int)v7, &hMem);
  v10 = hMem;
  v11 = v9;
  if ( v9 < 0
    || (v11 = StringCchCopyW((char *)hMem, v8, (char *)a1), v11 < 0)
    || (v11 = StringCchCatW((unsigned __int16 *)v10, v8, (char *)v3), v11 < 0) )
  {
    LocalFree(v10);
    v10 = 0LL;
  }
  result = (unsigned int)v11;
  *a3 = v10;
  return result;
}
