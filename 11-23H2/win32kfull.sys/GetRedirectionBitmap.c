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

__int64 __fastcall GetRedirectionBitmap(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  PERESOURCE *v5; // rax
  tagObjLock **v6; // rbx
  int v7; // edi
  __int64 Prop; // rbx
  __int128 v10; // [rsp+48h] [rbp-40h] BYREF
  char v11; // [rsp+58h] [rbp-30h]
  char v12; // [rsp+60h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 144);
  v10 = 0LL;
  v11 = 0;
  v3 = (unsigned __int16)atomLayer;
  v12 = 0;
  v5 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*v5) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v12 = 1;
    if ( v2 == gObjDummyLock )
    {
      v2 = 0LL;
    }
    *(_QWORD *)&v10 = v2;
    v6 = (tagObjLock **)&v10;
    v7 = 0;
    do
    {
      if ( *v6 )
      {
        tagObjLock::LockExclusive(*v6);
      }
      ++v7;
      ++v6;
    }
    while ( !v7 );
    v11 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), v3, 1LL);
  if ( v12 && v11 )
  {
    if ( (_QWORD)v10 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v10);
    }
    v11 = 0;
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
