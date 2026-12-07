/*
 * XREFs of ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z
 * Callers:
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ
 * Callees:
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z
 *     ?_GetStartOfLastSegment@CMVPEditControl@@AEAAXPEBGJJPEAJ@Z
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMVPEditControl::_GetCurrentSegmentRange(CMVPEditControl *this, struct _charrange *a2, int a3)
{
  unsigned int v6; // r14d
  LONG cpMax; // r8d
  LONG cpMin; // r9d
  LONG v9; // r15d
  struct _charrange v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  int v13; // [rsp+4Ch] [rbp-14h] BYREF
  struct _charrange v14; // [rsp+50h] [rbp-10h] BYREF

  a2->cpMax = 0;
  a2->cpMin = 0;
  v6 = -2147467259;
  CMVPEditControl::_GetTokenSelRange((HWND *)this, &v11);
  if ( v11.cpMin == v11.cpMax )
  {
    CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v14);
    CMVPEditControl::_GetFreeTextRange(this, v14.cpMin, &v11);
    if ( v14.cpMin >= v11.cpMin && v14.cpMin <= v11.cpMax )
    {
      cpMax = v14.cpMax;
      if ( v14.cpMax >= v11.cpMin && v14.cpMax <= v11.cpMax && v11.cpMin != v11.cpMax )
      {
        if ( v14.cpMin < v14.cpMax )
        {
          cpMax = v14.cpMin;
        }
        CMVPEditControl::_GetEndOfTokenString(
          (PCWSTR *)this,
          *((const unsigned __int16 **)this + 78),
          cpMax,
          v11.cpMax,
          &v13,
          &v12,
          0LL);
        cpMin = v14.cpMax;
        v9 = v13;
        if ( v14.cpMax <= v13 )
        {
          if ( a3 )
          {
            v9 = v12;
          }
          if ( v14.cpMin > v14.cpMax )
          {
            cpMin = v14.cpMin;
          }
          CMVPEditControl::_GetStartOfLastSegment(
            (PCWSTR *)this,
            *((const unsigned __int16 **)this + 78),
            v11.cpMin,
            cpMin,
            &v12);
          if ( v12 != v9 )
          {
            a2->cpMin = v12;
            v6 = 0;
            a2->cpMax = v9;
          }
        }
      }
    }
  }
  return v6;
}
