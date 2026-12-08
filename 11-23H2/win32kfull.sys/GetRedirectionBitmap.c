/*
 * XREFs of GetRedirectionBitmap
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     _SetLayeredWindowAttributes
 *     ChangeWindowBitmapOwner
 *     RecreateRedirectionBitmap
 *     SetRedirectedWindow
 *     UnsetRedirectedWindow
 *     UpdateRedirectedDCE
 *     UserRecreateRedirectionBitmap
 *     xxxCreateWindowEx
 *     zzzUpdateLayeredWindow
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall GetRedirectionBitmap(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbp
  PERESOURCE *v4; // rax
  tagObjLock **v5; // rbx
  int v6; // edi
  __int64 Prop; // rbx
  __int128 v9; // [rsp+48h] [rbp-40h] BYREF
  char v10; // [rsp+58h] [rbp-30h]
  char v11; // [rsp+60h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 144);
  v9 = 0LL;
  v10 = 0;
  v2 = (unsigned __int16)atomLayer;
  v11 = 0;
  v4 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( ExIsResourceAcquiredExclusiveLite(*v4) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v11 = 1;
    if ( v1 == gObjDummyLock )
    {
      v1 = 0LL;
    }
    *(_QWORD *)&v9 = v1;
    v5 = (tagObjLock **)&v9;
    v6 = 0;
    do
    {
      if ( *v5 )
      {
        tagObjLock::LockExclusive(*v5);
      }
      ++v6;
      ++v5;
    }
    while ( !v6 );
    v10 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), v2, 1LL);
  if ( v11 && v10 )
  {
    if ( (_QWORD)v9 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v9);
    }
    v10 = 0;
  }
  if ( Prop )
  {
    return *(_QWORD *)Prop;
  }
  else
  {
    return 0LL;
  }
}
