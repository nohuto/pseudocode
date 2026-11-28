/*
 * XREFs of ?ContainerIDFromDeviceID@@YAJPEBGPEAU_GUID@@@Z @ 0x180307B58
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180309988 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall ContainerIDFromDeviceID(const unsigned __int16 *a1, struct _GUID *a2)
{
  int ObjectProperties; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+40h] [rbp-48h]
  unsigned int v7; // [rsp+48h] [rbp-40h]

  *a2 = GUID_NULL;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v7 != 1 || *(_DWORD *)(v6 + 16) != 2 )
      goto LABEL_9;
    v4 = *(_QWORD *)v6 - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
    if ( *(_QWORD *)v6 == *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1 )
      v4 = *(_QWORD *)(v6 + 8) - *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
    if ( !v4 && *(_DWORD *)(v6 + 32) == 13 )
      *a2 = *(struct _GUID *)*(_QWORD *)(v6 + 40);
    else
LABEL_9:
      ObjectProperties = -2147418113;
    ((void (__fastcall *)(_QWORD))DevFreeObjectProperties)(v7);
  }
  return (unsigned int)ObjectProperties;
}
