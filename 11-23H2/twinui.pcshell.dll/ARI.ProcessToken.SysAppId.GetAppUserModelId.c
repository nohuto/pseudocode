/*
 * XREFs of ?GetAppUserModelId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callees:
 *     ?GetPackageFamilyName@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 *     ?GetPackageRelativeApplicationId@SysAppId@ProcessToken@ARI@@YAJPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@IPEAIPEAG@Z
 *     memcpy_0
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::GetAppUserModelId(
        ARI::ProcessToken::SysAppId *this,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v9; // r10
  int v10; // esi
  __int64 result; // rax
  unsigned int v12; // ecx
  __int64 v13; // rbx
  _WORD *v14; // rbx
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = (unsigned int)a2;
  v5 = *((_QWORD *)this + 4);
  v9 = *(unsigned __int16 *)(v5 + 16) >> 1;
  v10 = v9 + 1;
  if ( (_DWORD)v9 == -1 )
  {
    v14 = (_WORD *)(2 * v9);
    memcpy_0(0LL, *(const void **)(v5 + 24), 2 * v9);
    result = 0LL;
    *v14 = 0;
    return result;
  }
  result = ARI::ProcessToken::SysAppId::GetPackageFamilyName(
             this,
             (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v4,
             &v15,
             a4);
  v12 = v15;
  if ( (_DWORD)result == 122 )
  {
    goto LABEL_7;
  }
  if ( (_DWORD)result )
  {
    return result;
  }
  if ( v4 < v10 + v15 )
  {
LABEL_7:
    result = 122LL;
    *a3 = v10 + v15;
    return result;
  }
  v13 = v15 - 1;
  *((_WORD *)a4 + v13) = 33;
  ARI::ProcessToken::SysAppId::GetPackageRelativeApplicationId(
    this,
    (const struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(v4 - v12),
    &v15,
    (unsigned int *)((char *)a4 + 2 * v12));
  *a3 = v10 + v13 + 1;
  return 0LL;
}
