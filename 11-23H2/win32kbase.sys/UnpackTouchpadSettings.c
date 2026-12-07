/*
 * XREFs of UnpackTouchpadSettings
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     __security_check_cookie
 *     _SetPrecisionTouchPadConfiguration
 *     EditionxxxBroadcastSPIChange
 */

__int64 (__fastcall *__fastcall UnpackTouchpadSettings(_DWORD *a1))(_QWORD, _QWORD)
{
  unsigned int v1; // edx
  __int64 v2; // rax
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax
  __int64 v4; // rdx
  _DWORD Source1[6]; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1[10];
  Source1[0] = a1[6];
  Source1[1] = a1[7];
  Source1[2] = a1[8];
  Source1[4] = a1[9];
  Source1[5] = (v1 >> 11) & 0x7F;
  Source1[3] = v1 & 0x7FF;
  v2 = SGDGetUserSessionState(a1);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD))RtlCompareMemory(Source1, (const void *)(v2 + 16800), 0x18uLL);
  if ( result != (__int64 (__fastcall *)(_QWORD, _QWORD))24 )
  {
    SetPrecisionTouchPadConfiguration((__int64)Source1);
    return EditionxxxBroadcastSPIChange(175LL, v4, 0LL);
  }
  return result;
}
