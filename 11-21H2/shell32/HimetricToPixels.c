/*
 * XREFs of HimetricToPixels @ 0x18039BD44
 * Callers:
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x1803A160C (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall HimetricToPixels(__int64 a1, _DWORD *a2, int *a3)
{
  HDC DC; // rax
  HDC v6; // rbx
  int DeviceCaps; // edi
  int v8; // r8d
  int v9; // ecx
  int v10; // ecx
  unsigned int result; // eax

  DC = GetDC(0LL);
  v6 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    v8 = GetDeviceCaps(v6, 90);
  }
  else
  {
    DeviceCaps = 1;
    v8 = 1;
  }
  v9 = a2[1];
  *a3 = (DeviceCaps * *a2 + 1270) / 2540;
  v10 = v8 * v9 + 1270;
  result = (unsigned int)((unsigned __int64)(1731514375LL * v10) >> 32) >> 31;
  a3[1] = v10 / 2540;
  if ( v6 )
    return ReleaseDC(0LL, v6);
  return result;
}
