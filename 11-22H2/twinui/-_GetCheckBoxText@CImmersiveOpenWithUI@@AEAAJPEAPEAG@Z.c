/*
 * XREFs of ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802842F8
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C480 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180284918 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x18028425C (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetCheckBoxText(
        CImmersiveOpenWithUI *this,
        unsigned __int16 **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v7; // eax
  __int64 v9; // rdx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v7 = *((_DWORD *)this + 130);
  if ( (v7 & 0x80u) == 0 )
  {
    if ( (v7 & 8) != 0 )
    {
      if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(*((const WCHAR **)this + 43), 1, &v11) )
        v9 = v11;
      else
        v9 = 3120LL;
    }
    else
    {
      v9 = (v7 & 0x10) != 0 ? 3217 : 3116;
    }
  }
  else
  {
    v9 = 3131LL;
  }
  return SHFormatResMessageArgAlloc((__int64)&_ImageBase, v9, (__int64)a2, *((_QWORD *)this + 43), a5, a6);
}
