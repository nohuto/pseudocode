/*
 * XREFs of ?WindowlessDraw@CRatingsControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CRatingsControl::WindowlessDraw(CRatingsControl *this, HDC a2, const struct tagRECT *a3, char a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_RatingsControl_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      &v11);
  }
  CRatingsControl::_Draw((CRatingsControl *)((char *)this - 56), a2, (CRatingsControl *)((char *)this + 192), a3, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v8, &Properties_RatingsControl_WindowlessDraw_Stop, v9, 1u, &v11);
  }
  return 0LL;
}
