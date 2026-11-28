/*
 * XREFs of ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E8BD8
 * Callers:
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x1804E4960 (--1CTransferConfirmation@@UEAA@XZ.c)
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1804E50B0 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E8D78 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006CAE4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1804E4F10 (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 */

__int64 __fastcall CTransferConfirmation::_FreeDialogSettings(CTransferConfirmation *this)
{
  HLOCAL *v1; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  HICON v5; // rcx

  *((_DWORD *)this + 33) = 0;
  v1 = (HLOCAL *)((char *)this + 296);
  *((_DWORD *)this + 71) = 16896;
  v3 = 2LL;
  do
  {
    ConfirmationUIUtils::CConfirmItemInfo::Clear(v1);
    v1 += 6;
    --v3;
  }
  while ( v3 );
  *((_DWORD *)this + 98) = 0;
  v4 = (void *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 21) = 0LL;
  }
  v5 = (HICON)*((_QWORD *)this + 24);
  if ( v5 )
  {
    DestroyIcon(v5);
    *((_QWORD *)this + 24) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 28));
  *((_QWORD *)this + 28) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 200);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 232);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 256);
  *((_DWORD *)this + 44) = 0;
  return 0LL;
}
