/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18003F6FC
 * Callers:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804122CC (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180419068 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     memset_0 @ 0x18009C819 (memset_0.c)
 */

__int64 __fastcall StringCchCopyNExW(char *a1, unsigned __int64 a2, const WCHAR *a3, unsigned __int64 a4)
{
  const WCHAR *v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r10
  signed __int64 v9; // r8
  unsigned __int16 *v10; // r11
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  __int64 v13; // r9
  unsigned __int16 *v14; // rax
  unsigned __int64 v15; // rdx
  unsigned int v16; // ebx

  if ( !a1 && a2 || a2 > 0x7FFFFFFF || a4 >= 0x7FFFFFFF )
  {
    v16 = -2147024809;
    if ( a2 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    v5 = &pszDefault;
    if ( a3 )
      v5 = a3;
    v6 = a4 & -(__int64)(a3 != 0LL);
    if ( a2 )
    {
      v7 = v6 - a2;
      v8 = a2;
      v9 = (char *)v5 - a1;
      v10 = (unsigned __int16 *)a1;
      v11 = 0LL;
      do
      {
        if ( !(v7 + v8) )
          break;
        v12 = *(unsigned __int16 *)((char *)v10 + v9);
        if ( !v12 )
          break;
        *v10 = v12;
        ++v11;
        ++v10;
        --v8;
      }
      while ( v8 );
      v13 = v11 - 1;
      v14 = v10 - 1;
      if ( v8 )
      {
        v14 = v10;
        v13 = v11;
      }
      *v14 = 0;
      v15 = a2 - v13;
      v16 = v8 == 0 ? 0x8007007A : 0;
      if ( v8 && v15 > 1 && 2 * v15 > 2 )
        memset_0(&a1[2 * v13 + 2], 0, 2 * v15 - 2);
    }
    else
    {
      v16 = 0;
      if ( v6 && *v5 )
        return a1 != 0LL ? -2147024774 : -2147024809;
    }
  }
  return v16;
}
