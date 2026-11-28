/*
 * XREFs of DctcpEcnEcho @ 0x1C0153E50
 * Callers:
 *     CcmClientEcnEcho @ 0x1C0153FD4 (CcmClientEcnEcho.c)
 * Callees:
 *     DctcpUpdateEcnAlpha @ 0x1C0153EEC (DctcpUpdateEcnAlpha.c)
 */

__int64 __fastcall DctcpEcnEcho(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        int a4,
        int a5,
        unsigned int a6,
        int a7,
        unsigned int a8)
{
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // edi

  *a1 += a6;
  a1[1] += a6;
  v12 = *a1;
  a1[4] = a6;
  if ( v12 > a1[3] )
    DctcpUpdateEcnAlpha(a1, a6 + a7, a8);
  v13 = *a2;
  if ( (_DWORD)v13 != a4 )
  {
    v14 = a5 * a4;
    if ( v14 <= (unsigned int)((v13 * (0xFFFF - ((unsigned __int64)(unsigned __int16)(a1[2] >> 4) >> 1))) >> 16) )
      v14 = (v13 * (0xFFFF - ((unsigned __int64)(unsigned __int16)(a1[2] >> 4) >> 1))) >> 16;
    *a3 = v14;
    *a2 = v14;
  }
  return 0LL;
}
