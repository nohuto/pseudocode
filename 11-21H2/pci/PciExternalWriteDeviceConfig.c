/*
 * XREFs of PciExternalWriteDeviceConfig @ 0x1C000C6D4
 * Callers:
 *     PciWriteDeviceSpace @ 0x1C000C644 (PciWriteDeviceSpace.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00037A0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciWriteDeviceConfigEx @ 0x1C000C88C (PciWriteDeviceConfigEx.c)
 *     PciIsDeviceContained @ 0x1C000C9A8 (PciIsDeviceContained.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000CED8 (PciVerifierRetrieveFailureData.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001B9FC (WPP_RECORDER_SF_qDD.c)
 */

__int64 __fastcall PciExternalWriteDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  __int64 v6; // rbx
  unsigned int v8; // r15d
  int v9; // edx
  char v10; // dl
  unsigned int v11; // eax
  bool v12; // cc
  unsigned int v13; // eax
  KIRQL CurrentIrql; // r14
  char *v15; // rsi
  bool v16; // cc
  unsigned int v18; // eax
  unsigned int v19; // eax
  int Default; // eax
  int v21; // edx
  __int64 FailureData; // rax
  unsigned int v23; // r10d
  __int64 v24; // [rsp+20h] [rbp-58h]
  __int64 v25; // [rsp+28h] [rbp-50h]
  const char *v26; // [rsp+30h] [rbp-48h]

  v6 = a4;
  v8 = a4 + Size;
  if ( a4 + Size > ((*(_DWORD *)(a1 + 1408) & 0x10000) != 0LL ? 4096 : 256) )
    return 3221225488LL;
  if ( PciIsDeviceConfigSpaceUnavailable(a1) || (unsigned __int8)PciIsDeviceContained(a1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v9,
        6,
        15,
        (__int64)&WPP_ef24e18f4e0536a90dca1488ec0907a0_Traceguids,
        a1,
        v6,
        Size);
    }
    return 3221225488LL;
  }
  v10 = 0;
  if ( *(_BYTE *)(a1 + 48) )
  {
    if ( *(_BYTE *)(a1 + 48) != 1 )
    {
      if ( *(_BYTE *)(a1 + 48) != 2 )
        goto LABEL_10;
      v18 = v8 - 1;
      if ( (unsigned int)v6 >= 0x10 )
      {
        if ( (unsigned int)v6 < 0x14 )
          goto LABEL_27;
      }
      else if ( v18 >= 0x10 )
      {
        goto LABEL_27;
      }
      if ( (unsigned int)v6 < 0x18 && v18 < 0x18 )
        goto LABEL_33;
      if ( (unsigned int)v6 < 0x1B )
        goto LABEL_27;
      if ( (unsigned int)v6 < 0x1C )
      {
LABEL_33:
        if ( v18 < 0x1C )
          goto LABEL_10;
      }
      v12 = (unsigned int)v6 <= 0x3B;
LABEL_9:
      if ( !v12 )
        goto LABEL_10;
      goto LABEL_27;
    }
    v19 = v8 - 1;
    if ( (unsigned int)v6 >= 0x10 )
    {
      if ( (unsigned int)v6 <= 0x1A )
        goto LABEL_27;
      if ( (unsigned int)v6 >= 0x1C )
        goto LABEL_41;
    }
    else if ( v19 >= 0x10 )
    {
      goto LABEL_27;
    }
    if ( v19 < 0x1C )
    {
LABEL_43:
      if ( v19 < 0x20 )
      {
LABEL_46:
        if ( v19 < 0x38 )
        {
LABEL_49:
          if ( v19 < 0x3E )
            goto LABEL_10;
LABEL_50:
          v12 = (unsigned int)v6 <= 0x3F;
          goto LABEL_9;
        }
LABEL_47:
        if ( (unsigned int)v6 < 0x3C )
          goto LABEL_27;
        if ( (unsigned int)v6 >= 0x3E )
          goto LABEL_50;
        goto LABEL_49;
      }
LABEL_44:
      if ( (unsigned int)v6 < 0x34 )
        goto LABEL_27;
      if ( (unsigned int)v6 >= 0x38 )
        goto LABEL_47;
      goto LABEL_46;
    }
LABEL_41:
    if ( (unsigned int)v6 < 0x1E )
      goto LABEL_27;
    if ( (unsigned int)v6 >= 0x20 )
      goto LABEL_44;
    goto LABEL_43;
  }
  v11 = v8 - 1;
  if ( (unsigned int)v6 >= 0x10 )
  {
    if ( (unsigned int)v6 >= 0x28 )
    {
      if ( (unsigned int)v6 >= 0x30 )
      {
LABEL_8:
        v12 = (unsigned int)v6 <= 0x33;
        goto LABEL_9;
      }
      goto LABEL_52;
    }
LABEL_27:
    v10 = 1;
    goto LABEL_10;
  }
  if ( v11 >= 0x10 )
    goto LABEL_27;
LABEL_52:
  if ( v11 >= 0x30 )
    goto LABEL_8;
LABEL_10:
  v13 = *(unsigned __int8 *)(a1 + 51);
  if ( (_BYTE)v13 && (unsigned int)v6 <= v13 + 7 && v8 > v13 || v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_qDD(Default, v21, 7, 16, (__int64)&WPP_ef24e18f4e0536a90dca1488ec0907a0_Traceguids, a1, v6, Size);
    }
    FailureData = PciVerifierRetrieveFailureData(3LL);
    if ( !FailureData )
      return 3221225626LL;
    v26 = "%DevObj%Ulong%Ulong";
    v25 = *(_QWORD *)(FailureData + 16);
    v24 = FailureData + 8;
    VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, v23, *(unsigned int *)(FailureData + 4));
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v15 = a3;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v15 = (char *)&PciConfigDoubleBuffer + v6;
    memmove((char *)&PciConfigDoubleBuffer + v6, a3, Size);
  }
  if ( !*(_BYTE *)(a1 + 49) )
    goto LABEL_19;
  v16 = (unsigned int)v6 <= 0x3C;
  if ( (unsigned int)v6 >= 0x3C )
    goto LABEL_17;
  if ( v8 - 1 >= 0x3C )
  {
    v16 = (unsigned int)v6 <= 0x3C;
LABEL_17:
    if ( v16 )
      v15[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 1084);
  }
LABEL_19:
  LODWORD(v24) = Size;
  PciWriteDeviceConfigEx(a1, a2, v15, (unsigned int)v6, v24, v25, v26);
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
