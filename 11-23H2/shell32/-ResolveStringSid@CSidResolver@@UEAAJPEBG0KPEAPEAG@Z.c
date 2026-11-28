/*
 * XREFs of ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1803900C0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1801B4B68 (-_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z.c)
 *     ?GetUserNameW@CCachedUserName@@QEAAJPEBG0KPEAPEAG@Z @ 0x18038F870 (-GetUserNameW@CCachedUserName@@QEAAJPEBG0KPEAPEAG@Z.c)
 *     ?SetUserName@CCachedUserName@@QEAAJPEBG0KPEAG@Z @ 0x180390468 (-SetUserName@CCachedUserName@@QEAAJPEBG0KPEAG@Z.c)
 *     ?_HrConvertStringSidToSid@@YAJPEBGPEAPEAX@Z @ 0x1803911F0 (-_HrConvertStringSidToSid@@YAJPEBGPEAPEAX@Z.c)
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
  _BYTE v14[16]; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ResolveUserNames_ResolveStringSid_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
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
        CCachedUserName::SetUserName((CSidResolver *)((char *)this + 56), a2, a3, a4, *a5);
      LocalFree(hMem);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &ResolveUserNames_ResolveStringSid_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return (unsigned int)UserNameW;
}
