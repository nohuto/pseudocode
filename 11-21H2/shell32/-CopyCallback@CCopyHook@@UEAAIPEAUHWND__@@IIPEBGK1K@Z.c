/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x1800E3150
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
        const unsigned __int16 *a5,
        unsigned int a6,
        const unsigned __int16 *a7,
        unsigned int a8)
{
  unsigned int v8; // edi
  int i; // ebx
  __int64 v11; // rsi
  __int64 v12; // rcx
  int v13; // esi
  __int128 pitem; // [rsp+30h] [rbp-50h] BYREF
  HWND v15; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+48h] [rbp-38h]
  int v17; // [rsp+4Ch] [rbp-34h]
  const unsigned __int16 *v18; // [rsp+50h] [rbp-30h]
  unsigned int v19; // [rsp+58h] [rbp-28h]
  const unsigned __int16 *v20; // [rsp+60h] [rbp-20h]
  unsigned int v21; // [rsp+68h] [rbp-18h]

  v8 = 6;
  v18 = a5;
  v19 = a6;
  v21 = a8;
  v15 = a2;
  v16 = a3;
  v17 = a4;
  v20 = a7;
  if ( g_hdsaDefViewCopyHook )
  {
    for ( i = 0; ; ++i )
    {
      pitem = 0LL;
      AcquireSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( g_hdsaDefViewCopyHook && DSA_GetItem(g_hdsaDefViewCopyHook, i, &pitem) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&pitem + 1) + 460LL));
      ReleaseSRWLockShared(&g_srwDefViewCopyHookLock);
      v11 = *((_QWORD *)&pitem + 1);
      if ( !*((_QWORD *)&pitem + 1) )
        break;
      if ( IsWindow((HWND)pitem) )
      {
        v12 = *(_QWORD *)(v11 + 848);
        if ( v12 )
          v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HWND *))(*(_QWORD *)v12 + 24LL))(
                  v12,
                  21LL,
                  0LL,
                  &v15);
        else
          v13 = -2147467263;
        SafeRelease<CDefView>((char *)&pitem + 8);
        if ( v13 > 0 )
          return (unsigned __int16)v13;
        ++i;
      }
      else
      {
        SafeRelease<CDefView>((char *)&pitem + 8);
      }
    }
  }
  return v8;
}
