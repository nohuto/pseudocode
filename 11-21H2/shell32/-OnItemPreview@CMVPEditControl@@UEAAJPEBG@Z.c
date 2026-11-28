/*
 * XREFs of ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x18039C350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039E6F8 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x18039EBBC (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x18039EC64 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18039EE84 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1803A1D6C (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803A2428 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1803A2AC4 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::OnItemPreview(CMVPEditControl *this, const unsigned __int16 *a2)
{
  int v2; // esi
  char v4; // cl
  int DisplayValueForValue; // r12d
  char v7; // cl
  int v8; // eax
  CMVPEditControl *v9; // r14
  int v10; // r14d
  char v11; // al
  char v12; // al
  LONG cpMin; // eax
  struct _charrange v15; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *((_BYTE *)this + 376);
  DisplayValueForValue = 0;
  if ( (v4 & 2) == 0 )
  {
    *((_BYTE *)this + 376) = v4 | 2;
    if ( a2 )
    {
      v7 = v4 & 0x40;
    }
    else
    {
      v7 = v4 & 0x40;
      if ( !v7 )
        goto LABEL_34;
    }
    v8 = *((_DWORD *)this + 36);
    if ( a2 )
      goto LABEL_12;
    if ( v7 )
    {
      if ( v8 != 1 )
        goto LABEL_12;
    }
    else if ( v8 )
    {
LABEL_12:
      v15.cpMin = 0;
LABEL_13:
      if ( v8 )
      {
        if ( !v7 )
        {
LABEL_19:
          pv = 0LL;
          v10 = 0;
          if ( a2 )
          {
            DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                     (CMVPEditControl *)((char *)this - 328),
                                     a2,
                                     **((_WORD **)this + 14),
                                     (unsigned __int16 **)&pv);
            if ( !DisplayValueForValue )
            {
              v11 = *((_BYTE *)this + 376);
              if ( (v11 & 0x40) == 0 )
              {
                ++*((_DWORD *)this + 36);
                *((_BYTE *)this + 376) = v11 | 0x40;
              }
              v10 = lstrlenW(a2);
            }
          }
          else
          {
            v12 = *((_BYTE *)this + 376);
            if ( (v12 & 0x40) != 0 )
            {
              --*((_DWORD *)this + 36);
              *((_BYTE *)this + 376) = v12 & 0xBF;
            }
          }
          if ( !v15.cpMin )
            goto LABEL_29;
          DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(
                                   (CMVPEditControl *)((char *)this - 328),
                                   *((const unsigned __int16 **)this + 17),
                                   **((_WORD **)this + 14),
                                   (unsigned __int16 **)&pv);
          if ( DisplayValueForValue >= 0 )
          {
            v10 = lstrlenW(*((LPCWSTR *)this + 17));
LABEL_29:
            if ( DisplayValueForValue >= 0 )
            {
              CMVPEditControl::_GetCharacterSelRange((CMVPEditControl *)((char *)this - 328), &v15);
              CMVPEditControl::_ReplaceSel((CMVPEditControl *)((char *)this - 328), (const unsigned __int16 *)pv, 1);
              cpMin = v15.cpMin;
              if ( (*((_BYTE *)this + 376) & 0x40) != 0 )
              {
                *((_DWORD *)this + 88) = v15.cpMin;
                v2 = cpMin + v10;
              }
              else
              {
                *((_DWORD *)this + 88) = 0;
              }
              *((_DWORD *)this + 89) = v2;
              v15.cpMin = v10 + cpMin;
              v15.cpMax = v10 + cpMin;
              CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v15);
              CoTaskMemFree(pv);
              CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)((char *)this - 328));
            }
          }
LABEL_34:
          *((_BYTE *)this + 376) &= ~2u;
          return (unsigned int)DisplayValueForValue;
        }
        v9 = (CMVPEditControl *)((char *)this - 328);
      }
      else
      {
        CoTaskMemFree(*((LPVOID *)this + 17));
        v9 = (CMVPEditControl *)((char *)this - 328);
        *((_QWORD *)this + 17) = 0LL;
        CMVPEditControl::_GetCurrentSegment(
          (CMVPEditControl *)((char *)this - 328),
          (unsigned __int16 **)this + 17,
          0LL);
      }
      DisplayValueForValue = CMVPEditControl::_GetCurrentSegmentRange(v9, (struct _charrange *)&pv, 1);
      if ( !DisplayValueForValue )
        CMVPEditControl::_SetSelEx(v9, (const struct _charrange *)&pv);
      goto LABEL_19;
    }
    v15.cpMin = 1;
    goto LABEL_13;
  }
  return (unsigned int)DisplayValueForValue;
}
