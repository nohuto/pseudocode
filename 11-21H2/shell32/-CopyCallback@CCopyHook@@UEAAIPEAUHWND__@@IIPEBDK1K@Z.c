/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x18027C8E0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x1800D18D0 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x18021B098 (--$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z.c)
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        HWND a2,
        int a3,
        int a4,
        PCSTR pszSrc,
        unsigned int a6,
        PCSTR a7,
        unsigned int a8)
{
  WCHAR *v8; // rsi
  WCHAR *v9; // rdi
  unsigned int v13; // edi
  int i; // ebx
  __int64 v15; // rsi
  __int64 v16; // rcx
  int v17; // esi
  __int128 pitem; // [rsp+30h] [rbp-D0h] BYREF
  HWND v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h]
  int v22; // [rsp+4Ch] [rbp-B4h]
  WCHAR *v23; // [rsp+50h] [rbp-B0h]
  unsigned int v24; // [rsp+58h] [rbp-A8h]
  WCHAR *v25; // [rsp+60h] [rbp-A0h]
  unsigned int v26; // [rsp+68h] [rbp-98h]
  WCHAR pwszDst[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v28[264]; // [rsp+280h] [rbp+180h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    v8 = pwszDst;
  }
  if ( a7 )
  {
    SHAnsiToUnicode(a7, v28, 260);
    v9 = v28;
  }
  v24 = a6;
  v25 = v9;
  v13 = 6;
  v26 = a8;
  v20 = a2;
  v21 = a3;
  v22 = a4;
  v23 = v8;
  if ( g_hdsaDefViewCopyHook )
  {
    for ( i = 0; ; ++i )
    {
      pitem = 0LL;
      AcquireSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( g_hdsaDefViewCopyHook && DSA_GetItem(g_hdsaDefViewCopyHook, i, &pitem) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&pitem + 1) + 460LL));
      ReleaseSRWLockShared(&g_srwDefViewCopyHookLock);
      v15 = *((_QWORD *)&pitem + 1);
      if ( !*((_QWORD *)&pitem + 1) )
        break;
      if ( IsWindow((HWND)pitem) )
      {
        v16 = *(_QWORD *)(v15 + 848);
        if ( v16 )
          v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HWND *))(*(_QWORD *)v16 + 24LL))(
                  v16,
                  21LL,
                  0LL,
                  &v20);
        else
          v17 = -2147467263;
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
        if ( v17 > 0 )
          return (unsigned __int16)v17;
        ++i;
      }
      else
      {
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
      }
    }
  }
  return v13;
}
