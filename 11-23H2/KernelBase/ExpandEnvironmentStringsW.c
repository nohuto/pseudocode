/*
 * XREFs of ExpandEnvironmentStringsW @ 0x180057D80
 * Callers:
 *     ??R?$__func@V_lambda_a5de0fe5c96d6e22001df80c413b53c3_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1800056F0 (--R-$__func@V_lambda_a5de0fe5c96d6e22001df80c413b53c3_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     SHExpandEnvironmentStringsW @ 0x180057990 (SHExpandEnvironmentStringsW.c)
 *     _ExpandRegString @ 0x180057C40 (_ExpandRegString.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

DWORD __stdcall ExpandEnvironmentStringsW(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  SIZE_T DestinationLength; // rax
  SIZE_T v4; // r8
  NTSTATUS v5; // eax
  DWORD result; // eax
  ULONG_PTR ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  DestinationLength = nSize;
  v4 = 0LL;
  ReturnLength = 0LL;
  if ( lpSrc )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( lpSrc[v4] );
  }
  v5 = RtlExpandEnvironmentStrings(0LL, lpSrc, v4, lpDst, DestinationLength, &ReturnLength);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741789 )
    goto LABEL_10;
  result = ReturnLength;
  if ( ReturnLength > 0xFFFFFFFF )
  {
    v5 = -1073741823;
LABEL_10:
    BaseSetLastNTError(v5);
    return 0;
  }
  return result;
}
