/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802B01BC
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802AFEEC (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180063020 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18013E740 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogContent(CLockScreenConsentDialog *this)
{
  int v2; // eax
  UINT v3; // edx
  char v4; // di
  bool v5; // si
  __int64 result; // rax
  __int64 v7; // r9
  unsigned int v8; // r8d
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v10[264]; // [rsp+230h] [rbp-228h] BYREF

  if ( (unsigned int)SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications) )
  {
    v2 = 10516;
    v3 = 10515;
  }
  else
  {
    v2 = 10514;
    v3 = 10513;
  }
  v4 = 0;
  v5 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    v5 = *((_DWORD *)this + 11) != 0;
    v3 = v5 + 10533;
  }
  else if ( *((_DWORD *)this + 9) )
  {
    v4 = 1;
    v3 = v2;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v3, Buffer, 260) - 1) > 0x103 )
    return 2147942522LL;
  if ( v4 )
  {
    v7 = *((_QWORD *)this + 1);
LABEL_14:
    result = StringCchPrintfW(v10, 260LL, (const unsigned __int16 *)Buffer, v7);
    goto LABEL_16;
  }
  if ( v5 )
  {
    v7 = *((_QWORD *)this + 2);
    goto LABEL_14;
  }
  result = StringCchCopyW((char *)v10, 260LL, (char *)Buffer);
LABEL_16:
  if ( (int)result >= 0 )
    return CMessageDialogHelper::SetContent(*((CMessageDialogHelper **)this + 3), (const WCHAR *)v10, v8);
  return result;
}
