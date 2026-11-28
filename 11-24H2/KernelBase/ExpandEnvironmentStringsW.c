/*
 * XREFs of ExpandEnvironmentStringsW @ 0x1800C8F90
 * Callers:
 *     ??R?$__func@V_lambda_7ebd78b2285e536b77fc09a556478e61_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180157760 (--R-$__func@V_lambda_7ebd78b2285e536b77fc09a556478e61_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall ExpandEnvironmentStringsW(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  size_t v3; // rax
  SIZE_T DestinationLength; // rdi
  NTSTATUS v7; // eax
  DWORD result; // eax
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  DestinationLength = nSize;
  ReturnLength = 0LL;
  if ( lpSrc )
    v3 = wcslen(lpSrc);
  v7 = RtlExpandEnvironmentStrings(0LL, lpSrc, v3, lpDst, DestinationLength, &ReturnLength);
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741789 )
    goto LABEL_9;
  result = ReturnLength;
  if ( ReturnLength > 0xFFFFFFFF )
  {
    v7 = -1073741823;
LABEL_9:
    BaseSetLastNTError(v7);
    return 0;
  }
  return result;
}
