/*
 * XREFs of ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18026C79C
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800E7C60 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026CDB0 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x18026C700 (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetCheckBoxText(CImmersiveOpenWithUI *this, unsigned __int16 **a2)
{
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 128);
  if ( (v3 & 0x80u) == 0 )
  {
    if ( (v3 & 8) != 0 )
    {
      if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(*((const WCHAR **)this + 43), 1, &v6) )
        v4 = v6;
      else
        v4 = 3120LL;
    }
    else
    {
      v4 = (v3 & 0x10) != 0 ? 3217 : 3116;
    }
  }
  else
  {
    v4 = 3131LL;
  }
  return SHFormatResMessageArgAlloc(&_ImageBase, v4, a2);
}
