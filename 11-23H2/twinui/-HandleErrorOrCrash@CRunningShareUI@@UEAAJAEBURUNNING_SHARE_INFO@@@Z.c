/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x1803789A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x18030FDC0 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x180378C10 (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(RTL_SRWLOCK *this, const struct RUNNING_SHARE_INFO *a2)
{
  RTL_SRWLOCK *v2; // rbx
  int FutureFileTime; // edi
  __int64 v6; // r9
  bool v7; // zf
  __int64 v8; // rbx
  RTL_SRWLOCK *v9; // rbx
  int Ptr; // eax
  __int64 v11; // rdx
  const WCHAR *v12; // rcx
  ULONGLONG v13; // rax
  unsigned int v14; // ecx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v17; // [rsp+48h] [rbp+10h] BYREF

  v2 = this + 6;
  FutureFileTime = 0;
  AcquireSRWLockExclusive(this + 6);
  v7 = *((_DWORD *)a2 + 4) == 1;
  v17 = v2;
  v8 = 7LL;
  if ( !v7 )
    v8 = 22LL;
  v9 = &this[v8];
  Ptr = (int)v9->Ptr;
  if ( LODWORD(v9->Ptr) )
  {
    *(GUID *)&v9[10].Ptr = GUID_NULL;
    if ( (unsigned int)(Ptr - 1) <= 1 )
    {
      v12 = (const WCHAR *)v9[4].Ptr;
      if ( v12 && *v12 && !StrCmpW(v12, *((PCWSTR *)a2 + 6)) )
        LODWORD(v9->Ptr) = 2;
      else
        LODWORD(v9->Ptr) = 3;
    }
  }
  else
  {
    LODWORD(v9->Ptr) = 1;
    *(_OWORD *)&v9[10].Ptr = *(_OWORD *)a2;
    v11 = *((_QWORD *)a2 + 6);
    if ( v11 )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v9[4],
                         v11,
                         0xFFFFFFFFFFFFFFFFuLL,
                         v6);
      if ( FutureFileTime < 0 )
        goto LABEL_21;
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)&v9[7],
                       *((_QWORD *)a2 + 4),
                       0xFFFFFFFFFFFFFFFFuLL,
                       v6);
    if ( FutureFileTime < 0 )
      goto LABEL_21;
  }
  if ( !LOBYTE(v9[3].Ptr) )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo(this, *((unsigned int *)a2 + 4));
    if ( FutureFileTime >= 0 )
    {
      v13 = GetTickCount64() - (unsigned __int64)v9[12].Ptr;
      if ( v13 <= 0xE290 )
        v14 = 60000 - v13;
      else
        v14 = 2000;
      FutureFileTime = GetFutureFileTime(v14, &pftDueTime);
      if ( FutureFileTime >= 0 )
      {
        LOBYTE(v9[3].Ptr) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
        SetThreadpoolTimer((PTP_TIMER)v9[1].Ptr, &pftDueTime, 0, 0);
      }
    }
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  return (unsigned int)FutureFileTime;
}
