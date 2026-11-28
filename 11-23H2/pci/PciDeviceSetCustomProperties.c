/*
 * XREFs of PciDeviceSetCustomProperties @ 0x1C00510E0
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C0050790 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memmove @ 0x1C000E280 (memmove.c)
 *     PciDeviceAssembleCustomProperties @ 0x1C0051280 (PciDeviceAssembleCustomProperties.c)
 *     PciBridgeAssembleCustomProperties @ 0x1C0078AC8 (PciBridgeAssembleCustomProperties.c)
 */

__int64 __fastcall PciDeviceSetCustomProperties(__int64 a1)
{
  __int64 v2; // rsi
  char *v3; // rbx
  __int64 v4; // rdi
  const DEVPROPKEY *v5; // rdx
  char *v6; // rbx
  DEVPROPTYPE Type; // ecx
  void *Data; // rax
  PVOID *v9; // rdi
  _BYTE v11[12]; // [rsp+40h] [rbp-708h] BYREF
  char v12; // [rsp+4Ch] [rbp-6FCh] BYREF
  char v13; // [rsp+50h] [rbp-6F8h] BYREF

  memmove(v11, &PciDeviceDefaultPropertyList, 0x6E0uLL);
  if ( *(_BYTE *)(a1 + 48) )
    PciBridgeAssembleCustomProperties(a1, v11);
  else
    PciDeviceAssembleCustomProperties(a1, v11);
  v2 = 44LL;
  v3 = &v12;
  v4 = 44LL;
  do
  {
    if ( *((int *)v3 + 5) < 0 )
    {
      v5 = *(const DEVPROPKEY **)(v3 - 12);
      switch ( v5->pid )
      {
        case '%':
        case '(':
        case ')':
        case '*':
        case '+':
        case ',':
          IoSetDevicePropertyData(*(PDEVICE_OBJECT *)(a1 + 128), v5, 0, *((_DWORD *)v3 - 1), *(_DWORD *)v3, 0, 0LL);
          break;
        default:
          break;
      }
    }
    v3 += 40;
    --v4;
  }
  while ( v4 );
  v6 = &v13;
  do
  {
    if ( *((int *)v6 + 4) < 0 )
      goto LABEL_17;
    Type = *((_DWORD *)v6 - 1);
    if ( (Type & 0x1000) != 0 || Type == 18 )
    {
      Data = (void *)*((_QWORD *)v6 + 1);
      v9 = (PVOID *)(v6 + 8);
      if ( !Data )
        goto LABEL_17;
    }
    else
    {
      Data = v6 + 8;
      v9 = (PVOID *)(v6 + 8);
    }
    IoSetDevicePropertyData(
      *(PDEVICE_OBJECT *)(a1 + 128),
      *((const DEVPROPKEY **)v6 - 2),
      0,
      *((_DWORD *)v6 - 2),
      Type,
      *(_DWORD *)v6,
      Data);
    if ( (*((_DWORD *)v6 - 1) & 0x1000) != 0 )
    {
      ExFreePoolWithTag(*v9, 0x42696350u);
      *v9 = 0LL;
    }
LABEL_17:
    v6 += 40;
    --v2;
  }
  while ( v2 );
  return 0LL;
}
