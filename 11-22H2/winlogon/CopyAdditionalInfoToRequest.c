/*
 * XREFs of CopyAdditionalInfoToRequest @ 0x140055DFC
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400A9B54 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     Feature_CredUI_Support_For_MulColSVG__private_IsEnabledDeviceUsage @ 0x140055FD0 (Feature_CredUI_Support_For_MulColSVG__private_IsEnabledDeviceUsage.c)
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 *     CredpValidateString @ 0x1400A8CEC (CredpValidateString.c)
 */

__int64 __fastcall CopyAdditionalInfoToRequest(__int64 a1, _QWORD *a2, __int64 a3)
{
  char *v3; // rbp
  __int64 v5; // r14
  __int64 v6; // r8
  _QWORD *v7; // rdi
  size_t v8; // r8
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 v11; // rbx
  int v12; // ecx
  __int64 result; // rax
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  size_t v15; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(Size) = 0;
  v3 = (char *)(a1 + 32);
  LODWORD(v15) = 0;
  v5 = a3;
  LOBYTE(a3) = 1;
  if ( (unsigned __int8)CredpValidateString(*a2, 128LL, a3, &Size) && (_DWORD)Size )
  {
    v7 = *(_QWORD **)v5;
    v8 = (unsigned int)Size;
    v9 = (unsigned int)Size;
    **(_QWORD **)v5 = v3;
    memcpy_0(v3, (const void *)*a2, v8);
    v3 += v9;
  }
  else
  {
    v7 = *(_QWORD **)v5;
    **(_QWORD **)v5 = 0LL;
  }
  LOBYTE(v6) = 1;
  if ( (unsigned __int8)CredpValidateString(a2[1], 128LL, v6, &v15) && (v10 = v15) != 0 )
  {
    v7[1] = v3;
    v11 = v10;
    memcpy_0(v3, (const void *)a2[1], v10);
    v3 += v11;
  }
  else
  {
    v7[1] = 0LL;
  }
  if ( a2[2] && *((_DWORD *)a2 + 6) )
  {
    v7[2] = v3;
    memcpy_0(v3, (const void *)a2[2], *((unsigned int *)a2 + 6));
    v12 = *((_DWORD *)a2 + 6);
  }
  else
  {
    v7[2] = 0LL;
    v12 = 0;
  }
  *((_DWORD *)v7 + 6) = v12;
  result = Feature_CredUI_Support_For_MulColSVG__private_IsEnabledDeviceUsage();
  if ( (_DWORD)result )
  {
    result = *((unsigned int *)a2 + 7);
    *(_DWORD *)(*(_QWORD *)v5 + 28LL) = result;
  }
  return result;
}
