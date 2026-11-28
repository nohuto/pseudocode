/*
 * XREFs of ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BC298
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BC5C8 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C030 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1803B4FB0 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?Add@FileTime@wil@@YA?AU_FILETIME@@AEBU3@_J@Z @ 0x1803BBF20 (-Add@FileTime@wil@@YA-AU_FILETIME@@AEBU3@_J@Z.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1803BC004 (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  int Ptr; // esi
  int v4; // eax
  const unsigned __int16 *v5; // rdx
  HKEY v6; // rcx
  unsigned int v7; // edi
  int v8; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-E0h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszValue[256]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v2 = this + 10;
  AcquireSRWLockExclusive(this + 10);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  FileTime1 = wil::FileTime::Add(
                (wil::FileTime *)&SystemTimeAsFileTime,
                (const struct _FILETIME *)-(__int64)this[4].Ptr);
  Ptr = (int)this[3].Ptr;
  if ( Ptr < 0 )
  {
LABEL_11:
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return 0LL;
  }
  else
  {
    while ( 1 )
    {
      v4 = StringCchPrintfW((unsigned __int16 *)pszValue, 256LL, L"ItemTime%d", (unsigned int)Ptr);
      v7 = v4;
      if ( v4 < 0 )
        break;
      if ( SHRegGetFILETIME(v6, v5, pszValue, &SystemTimeAsFileTime) >= 0 )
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
          v8 = Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(
                 (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)this,
                 &SystemTimeAsFileTime);
          v7 = v8;
          if ( v8 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x7A,
              (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
              (const char *)(unsigned int)v8);
            if ( v2 )
              ReleaseSRWLockExclusive(v2);
            return v7;
          }
        }
      }
      if ( --Ptr < 0 )
        goto LABEL_11;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      (const char *)(unsigned int)v4);
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return v7;
  }
}
