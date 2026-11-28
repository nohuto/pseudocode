/*
 * XREFs of ?HandleErrorOrCrash@CRunningShareUI@@UEAAJAEBURUNNING_SHARE_INFO@@@Z @ 0x18037DB20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x180318EF0 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 *     ?_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18037DD90 (-_EnsureToastInfo@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0.c)
 */

__int64 __fastcall CRunningShareUI::HandleErrorOrCrash(RTL_SRWLOCK *this, const struct RUNNING_SHARE_INFO *a2)
{
  RTL_SRWLOCK *v2; // rbx
  int FutureFileTime; // edi
  bool v6; // zf
  __int64 v7; // rbx
  RTL_SRWLOCK *v8; // rbx
  int Ptr; // eax
  const unsigned __int16 *v10; // rdx
  const WCHAR *v11; // rcx
  ULONGLONG v12; // rax
  unsigned int v13; // ecx
  RTL_SRWLOCK *v15; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp+10h] BYREF

  v2 = this + 6;
  FutureFileTime = 0;
  AcquireSRWLockExclusive(this + 6);
  v6 = *((_DWORD *)a2 + 4) == 1;
  v15 = v2;
  v7 = 7LL;
  if ( !v6 )
    v7 = 22LL;
  v8 = &this[v7];
  Ptr = (int)v8->Ptr;
  if ( LODWORD(v8->Ptr) )
  {
    *(GUID *)&v8[10].Ptr = GUID_NULL;
    if ( (unsigned int)(Ptr - 1) <= 1 )
    {
      v11 = (const WCHAR *)v8[4].Ptr;
      if ( v11 && *v11 && !StrCmpW(v11, *((PCWSTR *)a2 + 6)) )
        LODWORD(v8->Ptr) = 2;
      else
        LODWORD(v8->Ptr) = 3;
    }
  }
  else
  {
    LODWORD(v8->Ptr) = 1;
    *(_OWORD *)&v8[10].Ptr = *(_OWORD *)a2;
    v10 = (const unsigned __int16 *)*((_QWORD *)a2 + 6);
    if ( v10 )
    {
      FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)&v8[4],
                         v10,
                         0xFFFFFFFFFFFFFFFFuLL);
      if ( FutureFileTime < 0 )
        goto LABEL_21;
    }
    FutureFileTime = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)&v8[7],
                       *((const unsigned __int16 **)a2 + 4),
                       0xFFFFFFFFFFFFFFFFuLL);
    if ( FutureFileTime < 0 )
      goto LABEL_21;
  }
  if ( !LOBYTE(v8[3].Ptr) )
  {
    FutureFileTime = CRunningShareUI::_EnsureToastInfo(this, *((unsigned int *)a2 + 4));
    if ( FutureFileTime >= 0 )
    {
      v12 = GetTickCount64() - (unsigned __int64)v8[12].Ptr;
      if ( v12 <= 0xE290 )
        v13 = 60000 - v12;
      else
        v13 = 2000;
      FutureFileTime = GetFutureFileTime(v13, &pftDueTime);
      if ( FutureFileTime >= 0 )
      {
        LOBYTE(v8[3].Ptr) = 1;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
        SetThreadpoolTimer((PTP_TIMER)v8[1].Ptr, &pftDueTime, 0, 0);
      }
    }
  }
LABEL_21:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  return (unsigned int)FutureFileTime;
}
