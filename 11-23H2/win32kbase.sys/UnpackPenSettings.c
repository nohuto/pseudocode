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
  BOOL v3; // eax
  int v4; // edx
  __int64 result; // rax

  v1 = a1[3];
  if ( v1 != (unsigned int)GetUserHandedness() )
  {
    v3 = RIMIsDefaultUILanguageRTL();
    v4 = 0;
    if ( v3 )
    {
      LOBYTE(v4) = v1 == 0;
    }
    else
    {
      LOBYTE(v4) = v1 != 0;
    }
    *((_DWORD *)gpsi + 514) = v4;
    EditionxxxBroadcastSPIChange(8229LL);
  }
  if ( a1[4] != dword_1C027FAF0 )
  {
    dword_1C027FAF0 = a1[4];
    EditionxxxBroadcastSPIChange(8223LL);
  }
  result = (unsigned int)a1[5];
  if ( (_DWORD)result != dword_1C027FB30 )
  {
    dword_1C027FB30 = a1[5];
  }
  return result;
}
