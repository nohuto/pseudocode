/*
 * XREFs of CopyAdditionalInfoToRequest
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo
 * Callees:
 *     CredpValidateString
 *     Feature_CredUI_Support_For_MulColSVG__private_IsEnabledDeviceUsage
 *     memcpy_0
 */

__int64 __fastcall CopyAdditionalInfoToRequest(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbp
  _QWORD *v6; // rdi
  size_t v7; // r8
  __int64 v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rbx
  int v11; // ecx
  __int64 result; // rax
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  size_t v14; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(Size) = 0;
  v3 = (char *)(a1 + 32);
  LODWORD(v14) = 0;
  if ( CredpValidateString(*(_QWORD *)a2, 0x80u, 1, &Size) && (_DWORD)Size )
  {
    v6 = *(_QWORD **)a3;
    v7 = (unsigned int)Size;
    v8 = (unsigned int)Size;
    **(_QWORD **)a3 = v3;
    memcpy_0(v3, *(const void **)a2, v7);
    v3 += v8;
  }
  else
  {
    v6 = *(_QWORD **)a3;
    **(_QWORD **)a3 = 0LL;
  }
  if ( CredpValidateString(*(_QWORD *)(a2 + 8), 0x80u, 1, &v14) && (v9 = v14) != 0 )
  {
    v6[1] = v3;
    v10 = v9;
    memcpy_0(v3, *(const void **)(a2 + 8), v9);
    v3 += v10;
  }
  else
  {
    v6[1] = 0LL;
  }
  if ( *(_QWORD *)(a2 + 16) && *(_DWORD *)(a2 + 24) )
  {
    v6[2] = v3;
    memcpy_0(v3, *(const void **)(a2 + 16), *(unsigned int *)(a2 + 24));
    v11 = *(_DWORD *)(a2 + 24);
  }
  else
  {
    v6[2] = 0LL;
    v11 = 0;
  }
  *((_DWORD *)v6 + 6) = v11;
  result = Feature_CredUI_Support_For_MulColSVG__private_IsEnabledDeviceUsage();
  if ( (_DWORD)result )
  {
    result = *(unsigned int *)(a2 + 28);
    *(_DWORD *)(*(_QWORD *)a3 + 28LL) = result;
  }
  return result;
}
