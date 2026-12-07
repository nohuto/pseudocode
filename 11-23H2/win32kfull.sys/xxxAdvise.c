/*
 * XREFs of ?xxxAdvise@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxAdvise(unsigned int *a1, __int64 *a2, struct tagDDECONV **a3)
{
  unsigned int v6; // ebx
  BOOL v7; // eax
  unsigned int v8; // eax
  void *v9; // rax
  unsigned int v10; // ecx
  struct tagINTDDEINFO *v12; // [rsp+30h] [rbp-18h] BYREF
  void *v13; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 129;
  v6 = xxxCopyDdeIn(*a2, &v14, &v13, &v12);
  if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
  {
    if ( (struct tagDDECONV **)HMValidateHandleNoSecure((int)*a3, 10) == a3 )
    {
      goto LABEL_8;
    }
    v7 = 0;
  }
  else
  {
    v7 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v7 )
  {
    v6 = 3;
    if ( v12 )
    {
      Win32FreePool(v12);
    }
    return v6;
  }
LABEL_8:
  if ( v6 == 2 )
  {
    v8 = v14;
    *a1 |= 0x80000000;
    v9 = AnticipatePost(a3[4], xxxAdviseAck, v13, 0LL, v12, v8);
    v10 = 2;
    *a2 = (__int64)v9;
    if ( !v9 )
    {
      return 3;
    }
    return v10;
  }
  return v6;
}
