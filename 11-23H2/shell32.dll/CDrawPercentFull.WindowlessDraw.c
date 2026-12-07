/*
 * XREFs of ?WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z
 *     ?v_MakeColor@CDrawPercentFull@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDrawPercentFull::WindowlessDraw(CDrawPercentFull *this, HDC a2, const struct tagRECT *a3, char a4)
{
  unsigned int v8; // ebx
  FILLSTATES v10; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-44h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+48h] [rbp-40h] BYREF

  v8 = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_DrawPercentFull_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      &v12);
  }
  if ( !*((_DWORD *)this + 2) )
  {
    CDrawPercentFull::v_MakeColor(this, &v11, &v10, *((_DWORD *)this + 14) > 0x5Au ? 4 : 0, a4);
    v8 = CDrawProgressBase::_DrawNormal(this, a2, a3, v11, PBBS_PARTIAL, v10, *((_DWORD *)this + 14), 0x64u);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_DrawPercentFull_WindowlessDraw_Stop,
      (__int64)a3,
      1u,
      &v12);
  }
  if ( !v8 )
  {
    return 1;
  }
  return v8;
}
