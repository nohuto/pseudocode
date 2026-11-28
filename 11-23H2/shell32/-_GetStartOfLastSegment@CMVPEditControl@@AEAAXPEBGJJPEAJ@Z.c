/*
 * XREFs of ?_GetStartOfLastSegment@CMVPEditControl@@AEAAXPEBGJJPEAJ@Z @ 0x18041FF08
 * Callers:
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x18041F7B0 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 * Callees:
 *     ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z @ 0x18041FA78 (-_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z.c)
 */

void __fastcall CMVPEditControl::_GetStartOfLastSegment(
        PCWSTR *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        int *a5)
{
  int v8; // ebx
  int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  do
  {
    v8 = a3;
    CMVPEditControl::_GetEndOfTokenString(this, a2, a3, a4, 0LL, &v9, 0LL);
    a3 = v9;
  }
  while ( v9 < a4 );
  *a5 = v8;
}
