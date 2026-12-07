/*
 * XREFs of ?xxxUnadviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxUnadviseAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v3; // ebx
  bool v5; // zf
  unsigned int v7; // esi
  BOOL v8; // eax
  struct tagINTDDEINFO *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v5 = *a1 == 996;
  v9 = 0LL;
  if ( !v5 )
  {
    return xxxUnexpectedServerPost(a1, a2, a3);
  }
  v7 = xxxCopyAckIn(a1, a2, a3, &v9);
  if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == a3 )
    {
      goto LABEL_8;
    }
    v8 = 0;
  }
  else
  {
    v8 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v8 )
  {
    return v3;
  }
LABEL_8:
  v3 = v7;
  if ( v7 != 2 )
  {
    return v3;
  }
  PopState(a3);
  return 2LL;
}
