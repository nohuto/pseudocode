/*
 * XREFs of ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18039C5A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x18039EBBC (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x18039EC64 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x18039FA20 (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803A2428 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::OnItemSelected(CMVPEditControl *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  char v4; // cl
  unsigned __int16 *v6; // rax
  unsigned __int16 v7; // bx
  unsigned int v8; // eax
  struct _charrange v9; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  v4 = *((_BYTE *)this + 376);
  if ( (v4 & 2) == 0 )
  {
    *((_BYTE *)this + 376) = v4 | 2;
    if ( !*((_DWORD *)this + 36) )
    {
      CoTaskMemFree(*((LPVOID *)this + 17));
      *((_QWORD *)this + 17) = 0LL;
      result = CMVPEditControl::_GetCurrentSegment(
                 (CMVPEditControl *)((char *)this - 328),
                 (unsigned __int16 **)this + 17,
                 0LL);
      if ( (int)result >= 0 )
      {
        result = CMVPEditControl::_GetCurrentSegmentRange((CMVPEditControl *)((char *)this - 328), &v9, 1);
        if ( !(_DWORD)result )
        {
          CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v9);
          goto LABEL_7;
        }
        if ( (int)result >= 0 )
          goto LABEL_7;
      }
LABEL_8:
      *((_BYTE *)this + 376) &= ~2u;
      return result;
    }
LABEL_7:
    v6 = (unsigned __int16 *)*((_QWORD *)this + 14);
    ++*((_DWORD *)this + 36);
    v7 = *v6;
    v8 = lstrlenW(a2);
    result = CMVPEditControl::_InsertValue((CMVPEditControl *)((char *)this - 328), a2, v8, v7);
    goto LABEL_8;
  }
  return result;
}
