/*
 * XREFs of ?WindowlessDraw@CDrawPercentFull@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18016A5A0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x18016A81E (-_DrawNormal@CDrawProgressBase@@IEAAJPEAUHDC__@@PEBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTAT.c)
 *     ?v_MakeColor@CDrawPercentFull@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z @ 0x180361130 (-v_MakeColor@CDrawPercentFull@@MEAAXPEAKPEAW4FILLSTATES@@KH@Z.c)
 */

__int64 __fastcall CDrawPercentFull::WindowlessDraw(CDrawPercentFull *this, HDC a2, const struct tagRECT *a3, char a4)
{
  unsigned int v8; // ebx
  enum FILLSTATES v10; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-44h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-40h] BYREF

  v8 = -2147024809;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_DrawPercentFull_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  if ( !*((_DWORD *)this + 2) )
  {
    CDrawPercentFull::v_MakeColor(this, &v11, &v10, *((_DWORD *)this + 14) > 0x5Au ? 4 : 0, a4);
    v8 = CDrawProgressBase::_DrawNormal(this, a2, a3, v11, PBBS_PARTIAL, v10, *((_DWORD *)this + 14), 0x64u);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_DrawPercentFull_WindowlessDraw_Stop,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  if ( !v8 )
    return 1;
  return v8;
}
