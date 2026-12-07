/*
 * XREFs of ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HrConvertStringSidToSid@@YAJPEBGPEAPEAX@Z
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z
 *     ?GetUserNameW@CCachedUserName@@QEAAJPEBG0KPEAPEAG@Z
 *     ?SetUserName@CCachedUserName@@QEAAJPEBG0KPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CSidResolver::ResolveStringSid(
        CSidResolver *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  __int64 v9; // rcx
  int UserNameW; // ebx
  __int64 v11; // r8
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ResolveUserNames_ResolveStringSid_Start,
      (__int64)a3,
      1u,
      &v14);
  }
  if ( (a4 & 0x20000000) == 0
    || (a4 &= ~0x20000000u,
        UserNameW = CCachedUserName::GetUserNameW((CSidResolver *)((char *)this + 56), a2, a3, a4, a5),
        UserNameW == -2147319765) )
  {
    UserNameW = _HrConvertStringSidToSid(a3, &hMem);
    if ( UserNameW >= 0 )
    {
      UserNameW = CSidResolver::_ResolveSingleSid((CSidResolver *)((char *)this - 8), a2, hMem, a4, a5);
      if ( UserNameW >= 0 )
      {
        CCachedUserName::SetUserName((CSidResolver *)((char *)this + 56), a2, a3, a4, *a5);
      }
      LocalFree(hMem);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v9, &ResolveUserNames_ResolveStringSid_Stop, v11, 1u, &v14);
  }
  return (unsigned int)UserNameW;
}
