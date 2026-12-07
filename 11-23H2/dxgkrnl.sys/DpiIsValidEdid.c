/*
 * XREFs of DpiIsValidEdid
 * Callers:
 *     DpiFdoValidateIntegratedDisplayDescriptor
 *     DpiPdoGetDeviceDescriptor
 *     DpiPdoGetDeviceIdFromDescriptor
 * Callees:
 *     ?DpiEdidCheckSum@@YAEPEADK@Z
 */

bool __fastcall DpiIsValidEdid(__int64 a1)
{
  __int64 v1; // rdx

  if ( *(_DWORD *)a1 == -256 && *(_DWORD *)(a1 + 4) == 0xFFFFFF )
  {
    v1 = 128LL;
    return DpiEdidCheckSum((char *)a1, v1);
  }
  if ( (*(_BYTE *)a1 & 0xF0) == 0x20 )
  {
    v1 = 256LL;
    return DpiEdidCheckSum((char *)a1, v1);
  }
  return 0;
}
