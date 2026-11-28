/*
 * XREFs of DefView_CopyHook @ 0x18038639C
 * Callers:
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x1802C1D30 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z.c)
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x1802C1E20 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z.c)
 * Callees:
 *     DSA_GetItem @ 0x180051920 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x180364648 (--$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z.c)
 */

__int64 __fastcall DefView_CopyHook(__int64 a1)
{
  unsigned int v2; // edi
  int i; // ebx
  __int64 v4; // rsi
  __int64 v5; // rcx
  int v6; // esi
  __int128 pitem; // [rsp+30h] [rbp-28h] BYREF

  v2 = 6;
  if ( g_hdsaDefViewCopyHook )
  {
    for ( i = 0; ; ++i )
    {
      pitem = 0LL;
      AcquireSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( g_hdsaDefViewCopyHook && DSA_GetItem(g_hdsaDefViewCopyHook, i, &pitem) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&pitem + 1) + 516LL));
      ReleaseSRWLockShared(&g_srwDefViewCopyHookLock);
      v4 = *((_QWORD *)&pitem + 1);
      if ( !*((_QWORD *)&pitem + 1) )
        break;
      if ( IsWindow((HWND)pitem) )
      {
        v5 = *(_QWORD *)(v4 + 904);
        if ( v5 )
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(v5, 21LL, 0LL, a1);
        else
          v6 = -2147467263;
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
        if ( v6 > 0 )
          return (unsigned __int16)v6;
        ++i;
      }
      else
      {
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
      }
    }
  }
  return v2;
}
