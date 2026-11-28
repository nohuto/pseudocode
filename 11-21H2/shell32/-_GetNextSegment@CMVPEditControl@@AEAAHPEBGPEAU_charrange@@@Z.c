/*
 * XREFs of ?_GetNextSegment@CMVPEditControl@@AEAAHPEBGPEAU_charrange@@@Z @ 0x18039F1A8
 * Callers:
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x18039C8F0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 * Callees:
 *     ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z @ 0x18039EF2C (-_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetNextSegment(PCWSTR *this, const unsigned __int16 *a2, struct _charrange *a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  int v8; // r8d
  int v10; // [rsp+80h] [rbp+18h] BYREF

  v6 = 0;
  v7 = lstrlenW(a2);
  CMVPEditControl::_GetEndOfTokenString(this, a2, a3->cpMax, v7 + 1, 0LL, &v10, 0LL);
  v8 = v10;
  if ( v10 < v7 )
  {
    a3->cpMin = v10;
    CMVPEditControl::_GetEndOfTokenString(this, a2, v8, v7 + 1, &a3->cpMax, 0LL, 0LL);
    return 1;
  }
  return v6;
}
