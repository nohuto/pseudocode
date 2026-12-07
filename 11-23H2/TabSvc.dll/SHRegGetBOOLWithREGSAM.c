/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        int *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  DWORD v8; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v9[5]; // [rsp+44h] [rbp-14h] BYREF
  DWORD v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0;
  v8 = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10000012u, &v10, v9, &v8);
  v6 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v6) = 13;
      return (unsigned __int16)v6 | 0x80070000;
    }
    if ( ValueW > 0 )
    {
      return (unsigned __int16)v6 | 0x80070000;
    }
  }
  else
  {
    LOWORD(v6) = 13;
    if ( v10 == 4 )
    {
      if ( v9[0] > 1 )
      {
        return (unsigned __int16)v6 | 0x80070000;
      }
      *a5 = v9[0] == 1;
      return 0;
    }
    else
    {
      if ( v8 != 4 || (unsigned __int16)(LOWORD(v9[0]) - 48) > 1u )
      {
        return (unsigned __int16)v6 | 0x80070000;
      }
      *a5 = LOWORD(v9[0]) == 49;
      return 0;
    }
  }
  return v6;
}
