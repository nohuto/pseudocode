/*
 * XREFs of ?ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z @ 0x18035B4A8
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18035D2C8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall ContainerIDFromDeviceID(const unsigned __int16 *a1, struct _GUID *a2)
{
  int ObjectProperties; // ebx
  GUID *v4; // r8
  GUID *rguid1; // [rsp+40h] [rbp-48h]
  unsigned int v7; // [rsp+48h] [rbp-40h]

  *a2 = GUID_NULL;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL);
  if ( ObjectProperties >= 0 )
  {
    v4 = rguid1;
    if ( v7 == 1 && rguid1[1].Data1 == 2 && IsEqualGUID(rguid1, &DEVPKEY_Device_ContainerId.fmtid) && v4[2].Data1 == 13 )
      *a2 = *(struct _GUID *)*(_QWORD *)v4[2].Data4;
    else
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(v7, v4);
  }
  return (unsigned int)ObjectProperties;
}
