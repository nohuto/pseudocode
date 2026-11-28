/*
 * XREFs of ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18041CE20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041F244 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x18041F708 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x18041F7B0 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18041F9D0 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180422A18 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1804230D8 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x180423774 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::OnItemPreview(CMVPEditControl *this, const unsigned __int16 *a2)
{
  int v2; // esi
  char v4; // cl
  int CurrentSegmentRange; // r15d
  char v7; // al
  char v8; // cl
  int v9; // eax
  int v10; // r13d
  CMVPEditControl *v11; // r14
  int v12; // r14d
  char v13; // al
  char v14; // al
  LONG cpMin; // eax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct _charrange v18; // [rsp+28h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *((_BYTE *)this + 376);
  CurrentSegmentRange = 0;
  if ( (v4 & 2) == 0 )
  {
    v7 = v4;
    v8 = v4 & 0x40;
    *((_BYTE *)this + 376) = v7 | 2;
    if ( !a2 && !v8 )
      goto LABEL_31;
    v9 = *((_DWORD *)this + 36);
    if ( a2 )
      goto LABEL_7;
    if ( v8 )
    {
      if ( v9 != 1 )
      {
LABEL_7:
        v10 = 0;
        goto LABEL_8;
      }
    }
    else if ( v9 )
    {
      goto LABEL_7;
    }
    v10 = 1;
LABEL_8:
    if ( v9 )
    {
      if ( !v8 )
        goto LABEL_16;
      v11 = (CMVPEditControl *)((char *)this - 328);
    }
    else
    {
      CoTaskMemFree(*((LPVOID *)this + 17));
      v11 = (CMVPEditControl *)((char *)this - 328);
      *((_QWORD *)this + 17) = 0LL;
      CMVPEditControl::_GetCurrentSegment((CMVPEditControl *)((char *)this - 328), (unsigned __int16 **)this + 17, 0LL);
    }
    CurrentSegmentRange = CMVPEditControl::_GetCurrentSegmentRange(v11, (struct _charrange *)&pv, 1);
    if ( !CurrentSegmentRange )
      CMVPEditControl::_SetSelEx(v11, (const struct _charrange *)&pv);
LABEL_16:
    pv = 0LL;
    v12 = 0;
    if ( a2 )
    {
      CurrentSegmentRange = CMVPEditControl::_GetDisplayValueForValue(
                              (CMVPEditControl *)((char *)this - 328),
                              a2,
                              **((_WORD **)this + 14),
                              (unsigned __int16 **)&pv);
      if ( !CurrentSegmentRange )
      {
        v13 = *((_BYTE *)this + 376);
        if ( (v13 & 0x40) == 0 )
        {
          ++*((_DWORD *)this + 36);
          *((_BYTE *)this + 376) = v13 | 0x40;
        }
        v12 = lstrlenW(a2);
      }
    }
    else
    {
      v14 = *((_BYTE *)this + 376);
      if ( (v14 & 0x40) != 0 )
      {
        --*((_DWORD *)this + 36);
        *((_BYTE *)this + 376) = v14 & 0xBF;
      }
    }
    if ( v10 )
    {
      CurrentSegmentRange = CMVPEditControl::_GetDisplayValueForValue(
                              (CMVPEditControl *)((char *)this - 328),
                              *((const unsigned __int16 **)this + 17),
                              **((_WORD **)this + 14),
                              (unsigned __int16 **)&pv);
      if ( CurrentSegmentRange >= 0 )
      {
        v12 = lstrlenW(*((LPCWSTR *)this + 17));
LABEL_27:
        CMVPEditControl::_GetCharacterSelRange((CMVPEditControl *)((char *)this - 328), &v18);
        CMVPEditControl::_ReplaceSel((CMVPEditControl *)((char *)this - 328), (const unsigned __int16 *)pv, 1);
        cpMin = v18.cpMin;
        if ( (*((_BYTE *)this + 376) & 0x40) != 0 )
        {
          *((_DWORD *)this + 88) = v18.cpMin;
          v2 = cpMin + v12;
        }
        else
        {
          *((_DWORD *)this + 88) = 0;
        }
        *((_DWORD *)this + 89) = v2;
        v18.cpMin = v12 + cpMin;
        v18.cpMax = v12 + cpMin;
        CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v18);
        CoTaskMemFree(pv);
        CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)((char *)this - 328));
      }
    }
    else if ( CurrentSegmentRange >= 0 )
    {
      goto LABEL_27;
    }
LABEL_31:
    *((_BYTE *)this + 376) &= ~2u;
  }
  return (unsigned int)CurrentSegmentRange;
}
