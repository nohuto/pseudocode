/*
 * XREFs of HalpPiix4Detect
 * Callers:
 *     HaliInitPowerManagement
 *     HalpAcpiDetectPiix4Work
 *     HalpAcpiPostSleep
 * Callees:
 *     __security_check_cookie
 *     HalGetBusData
 *     HalGetBusDataByOffset
 *     HalpGetChipHacks
 *     HalpGetCpuInfo
 *     HalpInterruptModel
 *     HalpInterruptSetLineSpecificOverride
 *     HalpInterruptSetMsiOverride
 *     HalpUsbLegacyStopUhciInterrupt
 *     HalpWhackICHUsbSmi
 *     HalSetBusDataByOffset
 *     KeBugCheckEx
 *     KeSetEvent
 *     memset
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

__int16 __fastcall HalpPiix4Detect(unsigned __int8 a1)
{
  int v1; // edi
  int BusData; // eax
  char CpuInfo; // al
  char v5; // r13
  ULONG v6; // esi
  char v7; // r12
  ULONG v8; // ebx
  unsigned int v9; // r14d
  int v10; // r15d
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  unsigned __int8 v17; // r8
  ULONG v18; // edx
  __int16 v19; // r10
  HANDLE v20; // rcx
  ULONG v21; // ebx
  __int64 v22; // rcx
  __int16 Buffer; // [rsp+48h] [rbp-C0h] BYREF
  __int16 Buffer_2; // [rsp+4Ah] [rbp-BEh]
  int Buffer_4; // [rsp+4Ch] [rbp-BCh] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B8h] BYREF
  ULONG Disposition[2]; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD ObjectAttributes[7]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v31[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v32[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v33[2]; // [rsp+C0h] [rbp-48h] BYREF
  UNICODE_STRING ValueName; // [rsp+D0h] [rbp-38h] BYREF
  int v35[16]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 KeyValueInformation; // [rsp+128h] [rbp+20h] BYREF
  int v37; // [rsp+138h] [rbp+30h]

  v1 = 0;
  Buffer_2 = a1;
  KeyHandle = 0LL;
  Buffer = 0;
  Disposition[0] = 0;
  Buffer_4 = 0;
  Handle = 0LL;
  LODWORD(ObjectAttributes[0]) = 0;
  memset(&ObjectAttributes[1], 0, 44);
  memset(v35, 0, sizeof(v35));
  *(_QWORD *)&ValueName.Length = 2490404LL;
  ValueName.Buffer = L"EnableBXWorkAround";
  v33[0] = 3276848LL;
  v33[1] = L"Services\\ACPI\\Parameters";
  v32[0] = 1572886LL;
  v32[1] = L"Control\\HAL";
  v31[0] = 5636180LL;
  v31[1] = L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET";
  LOWORD(BusData) = 0;
  v37 = 0;
  KeyValueInformation = 0LL;
  if ( a1 )
  {
    BusData = _InterlockedIncrement(&HalpPiix4Initialized);
    if ( BusData != 1 )
    {
      return BusData;
    }
    LODWORD(ObjectAttributes[1]) = 48;
    ObjectAttributes[3] = v31;
    ObjectAttributes[2] = 0LL;
    LODWORD(ObjectAttributes[4]) = 64;
    *(_OWORD *)&ObjectAttributes[5] = 0LL;
    BusData = ZwOpenKey(&KeyHandle, KEY_READ, (POBJECT_ATTRIBUTES)&ObjectAttributes[1]);
    if ( BusData < 0 )
    {
      return BusData;
    }
    ObjectAttributes[2] = KeyHandle;
    LODWORD(ObjectAttributes[1]) = 48;
    ObjectAttributes[3] = v32;
    LODWORD(ObjectAttributes[4]) = 64;
    *(_OWORD *)&ObjectAttributes[5] = 0LL;
    if ( ZwCreateKey(&Handle, KEY_READ, (POBJECT_ATTRIBUTES)&ObjectAttributes[1], 0, 0LL, 0, Disposition) < 0 )
    {
LABEL_84:
      v20 = Handle;
      goto LABEL_37;
    }
  }
  else if ( !HalpPiix4Present )
  {
    return BusData;
  }
  CpuInfo = HalpGetCpuInfo(0LL, 0LL, 0LL, (unsigned __int8 *)&Buffer);
  v5 = 0;
  v6 = 0;
  v7 = CpuInfo != 0 ? Buffer : 0;
LABEL_6:
  v8 = 0;
  v9 = 0;
LABEL_7:
  v10 = v9 & 0x1F;
  while ( 1 )
  {
    v11 = v8 & 0xFFFFFF00;
    v8 = v10 | v8 & 0xFFFFFF00 | (32 * (v1 & 7));
    BusData = HalGetBusData(PCIConfiguration, v6, v10 | v11 | (32 * (v1 & 7)), v35, 2u);
    if ( !BusData )
    {
      break;
    }
    LOWORD(BusData) = LOWORD(v35[0]) - 1;
    if ( (unsigned __int16)(LOWORD(v35[0]) - 1) > 0xFFFDu )
    {
      if ( !v1 )
      {
        goto LABEL_12;
      }
      goto LABEL_11;
    }
    BusData = HalGetBusData(PCIConfiguration, v6, v8, v35, 0x10u);
    if ( BusData )
    {
      v16 = HalpInterruptModel(v13, v12, v14, v15);
      if ( !(_BYTE)Buffer_2 )
      {
        goto LABEL_73;
      }
      v17 = v35[2];
      v18 = 1;
      v19 = v35[0];
      if ( v16 == 1 && !v6 && !v9 && !v1 && LOWORD(v35[0]) == 4358 && LOBYTE(v35[2]) < 0x80u )
      {
        HalpInterruptSetMsiOverride(0);
      }
      if ( v19 == -32634 && ((HIWORD(v35[0]) - 29072) & 0xFFFD) == 0 && v17 <= 2u )
      {
        HIBYTE(Buffer_2) = v18;
        HalGetBusDataByOffset(PCIConfiguration, v6, v8, (char *)&Buffer + 1, 0x57u, v18);
        v17 = v35[2];
        v19 = v35[0];
        if ( ((HIBYTE(Buffer) >> 5) & ((Buffer & 0x1800) != 0)) != 0 )
        {
          HalpBroken440BX = 1;
        }
      }
      if ( (int)HalpGetChipHacks(v19, SHIWORD(v35[0]), v17, &Buffer_4) >= 0 )
      {
        if ( (Buffer_4 & 2) != 0 )
        {
          HalpDisableHibernate = 1;
        }
        if ( (Buffer_4 & 8) != 0 )
        {
          HalpWhackICHUsbSmi(v6, v8);
        }
      }
      if ( v7 != 2 || v5 )
      {
        goto LABEL_73;
      }
      LOWORD(BusData) = -32634;
      if ( LOWORD(v35[0]) != 0x8086 )
      {
        goto LABEL_30;
      }
      if ( v6 )
      {
        goto LABEL_74;
      }
      LOWORD(BusData) = HIWORD(v35[0]);
      if ( v9 == 17 )
      {
        if ( !v1 && HIWORD(v35[0]) == 0x98D0 )
        {
          goto LABEL_72;
        }
        if ( v1 != 1 )
        {
          goto LABEL_29;
        }
        if ( HIWORD(v35[0]) == 0x98D1 )
        {
          goto LABEL_72;
        }
      }
      if ( v9 != 16 )
      {
        goto LABEL_29;
      }
      if ( v1 == 6 && HIWORD(v35[0]) == 0xA0D0 || v1 == 7 && HIWORD(v35[0]) == 0xA0D1 )
      {
        goto LABEL_72;
      }
      if ( v1 == 6 )
      {
        if ( HIWORD(v35[0]) != 17360 )
        {
          goto LABEL_29;
        }
        if ( !LOBYTE(v35[2]) )
        {
          goto LABEL_72;
        }
      }
      if ( v1 == 7 && HIWORD(v35[0]) == 17361 )
      {
        if ( LOBYTE(v35[2]) )
        {
          goto LABEL_11;
        }
LABEL_72:
        v5 = 1;
        HalpInterruptSetLineSpecificOverride(0x17u);
        HalpInterruptSetLineSpecificOverride(0x16u);
LABEL_73:
        LOWORD(BusData) = -32634;
        if ( LOWORD(v35[0]) != 0x8086 )
        {
          goto LABEL_30;
        }
LABEL_74:
        LOWORD(BusData) = HIWORD(v35[0]);
      }
LABEL_29:
      if ( (_WORD)BusData == 28944 )
      {
        HalpPiix4Present = 1;
        v21 = v8 & 0xFFFFFF1F | 0x60;
        HalGetBusData(PCIConfiguration, v6, v21, v35, 0x40u);
        LOBYTE(v22) = v35[2];
        HalpPiix4 = v35[2];
        if ( (HalpWAETDeviceFlags & 2) == 0 )
        {
          KeBugCheckEx(0x5Cu, 0x111uLL, (ULONG_PTR)"minkernel\\hals\\lib\\acpi\\xxacpi.c", 0x67AuLL, 0LL);
        }
        if ( LOBYTE(v35[2]) <= 1u )
        {
          HalpPiix4BusNumber = v6;
          HalpPiix4SlotNumber = v21;
          HalGetBusDataByOffset(PCIConfiguration, v6, v21, &HalpPiix4DevActB, 0x58u, 4u);
          HalpPiix4DevActB |= 0x23u;
          HalSetBusDataByOffset(PCIConfiguration, HalpPiix4BusNumber, HalpPiix4SlotNumber, &HalpPiix4DevActB, 0x58u, 4u);
        }
        LOWORD(BusData) = HalpUsbLegacyStopUhciInterrupt(v22, v6, v21 & 0xFFFFFF5F, 1);
        break;
      }
LABEL_30:
      if ( v1 )
      {
        goto LABEL_11;
      }
      if ( (v35[3] & 0x800000) == 0 )
      {
LABEL_12:
        ++v9;
        v1 = 0;
        if ( v9 < 0x20 )
        {
          goto LABEL_7;
        }
        if ( ++v6 < 0x100 )
        {
          goto LABEL_6;
        }
        break;
      }
      v1 = 1;
    }
    else
    {
LABEL_11:
      if ( (unsigned int)++v1 >= 8 )
      {
        goto LABEL_12;
      }
    }
  }
  if ( !(_BYTE)Buffer_2 )
  {
    return BusData;
  }
  v20 = Handle;
  if ( Handle )
  {
    ZwClose(Handle);
    v20 = 0LL;
    Handle = 0LL;
  }
  if ( HIBYTE(Buffer_2) )
  {
    ObjectAttributes[2] = KeyHandle;
    LODWORD(ObjectAttributes[1]) = 48;
    ObjectAttributes[3] = v33;
    LODWORD(ObjectAttributes[4]) = 64;
    *(_OWORD *)&ObjectAttributes[5] = 0LL;
    if ( ZwCreateKey(&Handle, KEY_READ, (POBJECT_ATTRIBUTES)&ObjectAttributes[1], 0, 0LL, 0, Disposition) >= 0
      && ZwQueryValueKey(
           Handle,
           &ValueName,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x14u,
           (PULONG)ObjectAttributes) >= 0
      && DWORD2(KeyValueInformation) )
    {
      HalpBroken440BX = BYTE12(KeyValueInformation);
    }
    goto LABEL_84;
  }
LABEL_37:
  if ( v20 )
  {
    ZwClose(v20);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  LOWORD(BusData) = KeSetEvent(&HalpPiix4Detected, 0, 0);
  return BusData;
}
