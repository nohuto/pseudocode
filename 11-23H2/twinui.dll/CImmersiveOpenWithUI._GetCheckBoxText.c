/*
 * XREFs of ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetCheckBoxText(
        CImmersiveOpenWithUI *this,
        WCHAR *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v7; // eax
  unsigned int v9; // edx
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a2 = 0LL;
  v7 = *((_DWORD *)this + 130);
  if ( (v7 & 0x80u) == 0 )
  {
    if ( (v7 & 8) != 0 )
    {
      if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(*((const WCHAR **)this + 43), 1, &v11) )
      {
        v9 = v11;
      }
      else
      {
        v9 = 3120;
      }
    }
    else
    {
      v9 = (v7 & 0x10) != 0 ? 3217 : 3116;
    }
  }
  else
  {
    v9 = 3131;
  }
  return SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, v9, a2, *((_QWORD *)this + 43), a5, a6);
}
