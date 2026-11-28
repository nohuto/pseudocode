/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180234368
 * Callers:
 *     ?_LoadOrientationPreference@CImmersiveWindowFactory@@AEAAJXZ @ 0x1801DFDF0 (-_LoadOrientationPreference@CImmersiveWindowFactory@@AEAAJXZ.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18021FEAC (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ParseAppUserModelId(char *a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  signed __int64 v5; // r8
  __int64 v6; // rdx
  wchar_t *v7; // rcx
  wchar_t v8; // ax
  wchar_t *v9; // rax
  wchar_t *v10; // rax
  wchar_t *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r9
  IMalloc *v14; // rcx
  __int16 v15; // ax
  IMalloc *v16; // rax
  signed int v17; // ebx
  signed __int64 v18; // r8
  IMalloc *v19; // rcx
  __int16 v20; // ax
  IMalloc *v21; // rax
  IMalloc v23[18]; // [rsp+20h] [rbp-E0h] BYREF
  IMalloc v24[18]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t Str[136]; // [rsp+140h] [rbp+40h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  LOWORD(v23[0].__vftable) = 0;
  v5 = a1 - (char *)Str;
  LOWORD(v24[0].__vftable) = 0;
  v6 = 130LL;
  v7 = Str;
  do
  {
    if ( v6 == -2147483516 )
      break;
    v8 = *(wchar_t *)((char *)v7 + v5);
    if ( !v8 )
      break;
    *v7++ = v8;
    --v6;
  }
  while ( v6 );
  v9 = v7 - 1;
  if ( v6 )
    v9 = v7;
  *v9 = 0;
  if ( v6 && (v10 = wcsrchr(Str, 0x21u), v11 = v10, Str[0] != 33) && v10 && v10[1] )
  {
    *v10 = 0;
    v12 = 65LL;
    v13 = 65LL;
    v14 = v23;
    do
    {
      if ( v13 == -2147483581 )
        break;
      v15 = *(_WORD *)((char *)&v14->__vftable + (char *)Str - (char *)v23);
      if ( !v15 )
        break;
      LOWORD(v14->__vftable) = v15;
      v14 = (IMalloc *)((char *)v14 + 2);
      --v13;
    }
    while ( v13 );
    v16 = (IMalloc *)((char *)v14 - 2);
    if ( v13 )
      v16 = v14;
    LOWORD(v16->__vftable) = 0;
    v17 = v13 == 0 ? 0x8007007A : 0;
    if ( v13 )
    {
      v18 = (char *)v11 - (char *)v24;
      v19 = v24;
      do
      {
        if ( v12 == -2147483581 )
          break;
        v20 = *(_WORD *)((char *)&v19->__vftable + v18 + 2);
        if ( !v20 )
          break;
        LOWORD(v19->__vftable) = v20;
        v19 = (IMalloc *)((char *)v19 + 2);
        --v12;
      }
      while ( v12 );
      v21 = (IMalloc *)((char *)v19 - 2);
      if ( v12 )
        v21 = v19;
      v17 = v12 == 0 ? 0x8007007A : 0;
      LOWORD(v21->__vftable) = 0;
    }
  }
  else
  {
    v17 = -2147024809;
  }
  if ( a2 && v17 >= 0 )
    v17 = CoAllocString(v23, a2);
  if ( a3 )
  {
    if ( v17 >= 0 )
    {
      v17 = CoAllocString(v24, a3);
      if ( v17 < 0 )
      {
        if ( a2 )
        {
          CoTaskMemFree(*a2);
          *a2 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v17;
}
