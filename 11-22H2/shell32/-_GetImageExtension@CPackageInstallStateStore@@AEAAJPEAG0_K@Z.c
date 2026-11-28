/*
 * XREFs of ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z @ 0x180500444
 * Callers:
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x180500198 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::_GetImageExtension(
        CPackageInstallStateStore *this,
        unsigned __int16 *a2,
        char *a3)
{
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v5; // r8
  unsigned int v6; // r9d
  unsigned __int16 *v7; // r10
  __int64 v8; // rdi
  char *v9; // r8
  __int64 result; // rax
  signed __int64 v11; // rcx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = a2;
  while ( 1 )
  {
    v8 = 10LL;
    if ( !*v7 )
      break;
    if ( *v7 != 32 )
    {
      if ( *v7 == 46 )
      {
        v5 = v4;
        v4 = &a2[v6];
        goto LABEL_8;
      }
      if ( *v7 != 47 && *v7 != 92 )
        goto LABEL_8;
    }
    v5 = 0LL;
    v4 = 0LL;
LABEL_8:
    ++v6;
    ++v7;
    if ( v6 >= 0x8000 )
      goto LABEL_17;
  }
  if ( !v4
    || !v4[1]
    || (!v5
     || (v9 = (char *)(v5 + 1), !*(_WORD *)v9)
     || (*v4 = 0, result = StringCchCopyW(a3, 10LL, v9), *v4 = 46, (int)result < 0))
    && (result = StringCchCopyW(a3, 10LL, (char *)v4 + 2), (int)result < 0) )
  {
LABEL_17:
    v11 = (char *)L"img" - a3;
    do
    {
      if ( v8 == -2147483636 )
        break;
      v12 = *(_WORD *)&a3[v11];
      if ( !v12 )
        break;
      *(_WORD *)a3 = v12;
      a3 += 2;
      --v8;
    }
    while ( v8 );
    v13 = (unsigned __int16 *)(a3 - 2);
    if ( v8 )
      v13 = (unsigned __int16 *)a3;
    *v13 = 0;
    return v8 == 0 ? 0x8007007A : 0;
  }
  return result;
}
