/*
 * XREFs of WerRegisterFile_0 @ 0x180064D8C
 * Callers:
 *     WerRegisterFile @ 0x180064D80 (WerRegisterFile.c)
 * Callees:
 *     sub_18003BC80 @ 0x18003BC80 (sub_18003BC80.c)
 *     WerUnregisterFile_0 @ 0x18003C3EC (WerUnregisterFile_0.c)
 *     sub_18003C7B8 @ 0x18003C7B8 (sub_18003C7B8.c)
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_18003C9D4 @ 0x18003C9D4 (sub_18003C9D4.c)
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_180064FCC @ 0x180064FCC (sub_180064FCC.c)
 *     sub_18007932C @ 0x18007932C (sub_18007932C.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

HRESULT __stdcall WerRegisterFile_0(PCWSTR pwzFile, WER_REGISTER_FILE_TYPE regFileType, DWORD dwFlags)
{
  char *v6; // rdi
  __int64 v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // eax
  HRESULT v11; // r14d
  unsigned __int64 v12; // rcx
  unsigned int v13; // r12d
  _QWORD *v14; // r14
  char *v15; // rax
  __int16 v16; // cx
  __int16 v17; // bx
  __int32 v18; // r13d
  __int16 v19; // bx
  HRESULT v20; // ebx
  __int64 v22; // r9

  v6 = 0LL;
  if ( !(unsigned int)sub_18003CA90() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2278);
    return -2147019873;
  }
  if ( !pwzFile )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid params\n", 2284);
    return -2147024809;
  }
  if ( (dwFlags & 0xFFFFFFFC) != 0 || (unsigned int)(regFileType - 1) > 1 )
    return -2147024809;
  v7 = -1LL;
  do
    ++v7;
  while ( pwzFile[v7] );
  v8 = v7 + 1;
  v9 = -1;
  v10 = -1;
  if ( (int)v7 + 1 >= (unsigned int)v7 )
    v10 = v7 + 1;
  v11 = v8 < (unsigned int)v7 ? 0x80070216 : 0;
  if ( v8 < (unsigned int)v7 )
  {
    v22 = 2306LL;
LABEL_36:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating filename size\n", v22);
    return v11;
  }
  v12 = 2LL * v10;
  v13 = -1;
  if ( v12 <= 0xFFFFFFFF )
    v13 = 2 * v10;
  v11 = v12 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v12 > 0xFFFFFFFF )
  {
    v22 = 2314LL;
    goto LABEL_36;
  }
  if ( v13 < 0xFFFFFFE0 )
    v9 = v13 + 32;
  v11 = v13 >= 0xFFFFFFE0 ? 0x80070216 : 0;
  if ( v13 + 32 < 0x20 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Arithmetic overflow when calculating allocation size\n", 2322LL);
    return v11;
  }
  if ( v9 > 0x228 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Final gather block size exceeds limit\n", 2328);
    return -2147024690;
  }
  if ( (int)sub_18003C88C() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2334);
    return -2147467259;
  }
  WerUnregisterFile_0(pwzFile);
  v14 = (_QWORD *)sub_18003C9D4();
  if ( v14 )
  {
    v15 = sub_18003BC80(v14, v9);
    v6 = v15;
    if ( v15 )
    {
      memset(v15, 0, v9);
      v16 = *((_WORD *)v6 + 4) & 0x3FFF | 0x4000;
      *((_WORD *)v6 + 4) = v16;
      v17 = *((_WORD *)v6 + 8) ^ (*((_WORD *)v6 + 8) ^ dwFlags) & 0x7FFF;
      *((_WORD *)v6 + 8) = v17;
      *((_WORD *)v6 + 4) = v16 ^ (v9 ^ v16) & 0x3FFF;
      v18 = regFileType - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
          goto LABEL_24;
        v19 = v17 | 0x8000;
      }
      else
      {
        v19 = v17 & 0x7FFF;
      }
      *((_WORD *)v6 + 8) = v19;
LABEL_24:
      v20 = sub_180064FCC(v6 + 18, v13, pwzFile);
      if ( v20 >= 0 )
        v20 = sub_18003C7B8(v6);
      goto LABEL_29;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2362);
    v20 = -2147024882;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 2352);
    v20 = -2147467259;
  }
LABEL_29:
  if ( v20 < 0 )
  {
    if ( v6 )
      sub_18007932C(v14, v6);
  }
  return v20;
}
