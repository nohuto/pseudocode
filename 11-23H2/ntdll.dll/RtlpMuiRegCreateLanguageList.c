/*
 * XREFs of RtlpMuiRegCreateLanguageList
 * Callers:
 *     InitializeUserOrMachineLangList
 *     LdrpCreateLangFallbackList
 *     RtlpLoadMachineUIByPolicy
 *     RtlpLoadUserUIByPolicy
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegDupLanguageList
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpSetProcUserMachineLangList
 * Callees:
 *     _SafeAllocBlob
 */

_QWORD *__fastcall RtlpMuiRegCreateLanguageList(int a1, char a2, __int64 a3)
{
  unsigned int v5; // ebx
  _QWORD *result; // rax
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  v5 = 4;
  if ( a1 >= 1 )
  {
    v5 = a1;
  }
  result = SafeAllocBlob(0x40u, v5, 6u, 0, 0, &v7);
  if ( result )
  {
    *(_DWORD *)result = v7;
    result[3] = result + 8;
    *((_WORD *)result + 2) = 0;
    *((_WORD *)result + 3) = v5;
    *((_BYTE *)result + 8) = a2;
    *((_DWORD *)result + 10) = 0;
    result[2] = a3;
  }
  return result;
}
