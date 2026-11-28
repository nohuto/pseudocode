/*
 * XREFs of ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BF770
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BFA28 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x18017DFC8 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?Add@FileTime@wil@@YA?AU_FILETIME@@AEBU3@_J@Z @ 0x1803BF400 (-Add@FileTime@wil@@YA-AU_FILETIME@@AEBU3@_J@Z.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1803BF4D4 (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  int Ptr; // edi
  int v4; // eax
  HKEY v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-E0h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-D8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszValue[256]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  v2 = this + 10;
  AcquireSRWLockExclusive(this + 10);
  v11 = v2;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  FileTime1 = wil::FileTime::Add(
                (wil::FileTime *)&SystemTimeAsFileTime,
                (const struct _FILETIME *)-(__int64)this[4].Ptr);
  Ptr = (int)this[3].Ptr;
  if ( Ptr < 0 )
  {
LABEL_9:
    v6 = 0;
  }
  else
  {
    while ( 1 )
    {
      v4 = StringCchPrintfW((unsigned __int16 *)pszValue, 256LL, L"ItemTime%d", (unsigned int)Ptr);
      v6 = v4;
      if ( v4 < 0 )
        break;
      if ( SHRegGetFILETIME(
             v5,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             pszValue,
             &SystemTimeAsFileTime) >= 0 )
      {
        if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
        {
          SHDeleteValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
            pszValue);
        }
        else
        {
          v4 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
                 (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)this,
                 &SystemTimeAsFileTime);
          v6 = v4;
          if ( v4 < 0 )
          {
            v7 = 125LL;
            goto LABEL_12;
          }
        }
      }
      if ( --Ptr < 0 )
        goto LABEL_9;
    }
    v7 = 117LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v11);
  return v6;
}
