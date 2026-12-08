/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ
 * Callees:
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogContent(CLockScreenConsentDialog *this)
{
  int v2; // eax
  UINT v3; // edx
  char v4; // di
  bool v5; // si
  __int64 result; // rax
  __int64 v7; // r9
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  unsigned __int16 v9[264]; // [rsp+230h] [rbp-228h] BYREF

  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_DisableLockScreenAppNotifications) )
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
  {
    return 2147942522LL;
  }
  if ( v4 )
  {
    v7 = *((_QWORD *)this + 1);
LABEL_14:
    result = StringCchPrintfW(v9, 260LL, Buffer, v7);
    goto LABEL_16;
  }
  if ( v5 )
  {
    v7 = *((_QWORD *)this + 2);
    goto LABEL_14;
  }
  result = StringCchCopyW((char *)v9, 260LL, (char *)Buffer);
LABEL_16:
  if ( (int)result >= 0 )
  {
    return CMessageDialogHelper::SetContent(*((CMessageDialogHelper **)this + 3), v9);
  }
  return result;
}
