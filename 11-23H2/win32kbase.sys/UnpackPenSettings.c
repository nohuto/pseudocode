/*
 * XREFs of UnpackPenSettings
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     EditionxxxBroadcastSPIChange
 *     GetUserHandedness
 *     RIMIsDefaultUILanguageRTL
 */

__int64 __fastcall UnpackPenSettings(_DWORD *a1)
{
  int v1; // edi
  __int64 v3; // rdx
  BOOL v4; // eax
  __int64 v5; // rdx
  __int64 result; // rax

  v1 = a1[3];
  if ( v1 != (unsigned int)GetUserHandedness() )
  {
    v4 = RIMIsDefaultUILanguageRTL();
    v5 = 0LL;
    if ( v4 )
    {
      LOBYTE(v5) = v1 == 0;
    }
    else
    {
      LOBYTE(v5) = v1 != 0;
    }
    *((_DWORD *)gpsi + 514) = v5;
    EditionxxxBroadcastSPIChange(8229LL, v5, 0LL);
  }
  if ( a1[4] != dword_1C027FAF0 )
  {
    dword_1C027FAF0 = a1[4];
    EditionxxxBroadcastSPIChange(8223LL, v3, 0LL);
  }
  result = (unsigned int)a1[5];
  if ( (_DWORD)result != dword_1C027FB30 )
  {
    dword_1C027FB30 = a1[5];
  }
  return result;
}
