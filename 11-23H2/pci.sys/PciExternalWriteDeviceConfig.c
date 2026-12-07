/*
 * XREFs of PciExternalWriteDeviceConfig
 * Callers:
 *     PciWriteDeviceSpace
 * Callees:
 *     memmove
 *     PciIsDeviceConfigSpaceUnavailable
 *     PciIsDeviceContained
 *     PciVerifierRetrieveFailureData
 *     PciWriteDeviceConfigEx
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall PciExternalWriteDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        size_t Size)
{
  __int64 v6; // rbx
  unsigned int v8; // r15d
  char v9; // dl
  unsigned int v10; // eax
  bool v11; // cc
  unsigned int v12; // eax
  KIRQL CurrentIrql; // r14
  char *v14; // rbp
  bool v16; // cc
  unsigned int v17; // eax
  unsigned int v18; // eax
  RECORDER_LOG Default; // rax
  _DWORD *FailureData; // rax
  unsigned int v21; // r10d
  __int64 v22; // [rsp+40h] [rbp-38h]

  v6 = a4;
  v8 = a4 + Size;
  if ( a4 + (unsigned int)Size > ((*(_DWORD *)(a1 + 1408) & 0x10000) != 0LL ? 4096 : 256) )
  {
    return 3221225488LL;
  }
  if ( PciIsDeviceConfigSpaceUnavailable(a1) || PciIsDeviceContained(a1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_qDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
        2u,
        6u,
        0x15u,
        (LPGUID)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
        a1,
        v6,
        Size);
    }
    return 3221225488LL;
  }
  v9 = 0;
  if ( *(_BYTE *)(a1 + 48) )
  {
    if ( *(_BYTE *)(a1 + 48) == 1 )
    {
      v18 = v8 - 1;
      if ( (unsigned int)v6 < 0x10 )
      {
        if ( v18 < 0x10 )
        {
          goto LABEL_10;
        }
        goto LABEL_28;
      }
      if ( (unsigned int)v6 < 0x1B )
      {
        goto LABEL_28;
      }
      if ( (unsigned int)v6 < 0x1C && v18 < 0x1C )
      {
        goto LABEL_44;
      }
      if ( (unsigned int)v6 < 0x1E )
      {
        goto LABEL_28;
      }
      if ( (unsigned int)v6 < 0x20 )
      {
LABEL_44:
        if ( v18 < 0x20 )
        {
          goto LABEL_47;
        }
      }
      if ( (unsigned int)v6 < 0x34 )
      {
        goto LABEL_28;
      }
      if ( (unsigned int)v6 < 0x38 )
      {
LABEL_47:
        if ( v18 < 0x38 )
        {
          goto LABEL_50;
        }
      }
      if ( (unsigned int)v6 < 0x3C )
      {
        goto LABEL_28;
      }
      if ( (unsigned int)v6 < 0x3E )
      {
LABEL_50:
        if ( v18 < 0x3E )
        {
          goto LABEL_10;
        }
      }
      v11 = (unsigned int)v6 <= 0x3F;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 48) != 2 )
      {
        goto LABEL_10;
      }
      v17 = v8 - 1;
      if ( (unsigned int)v6 >= 0x10 )
      {
        if ( (unsigned int)v6 < 0x14 )
        {
          goto LABEL_28;
        }
      }
      else if ( v17 >= 0x10 )
      {
        goto LABEL_28;
      }
      if ( (unsigned int)v6 < 0x18 && v17 < 0x18 )
      {
        goto LABEL_34;
      }
      if ( (unsigned int)v6 < 0x1B )
      {
        goto LABEL_28;
      }
      if ( (unsigned int)v6 < 0x1C )
      {
LABEL_34:
        if ( v17 < 0x1C )
        {
          goto LABEL_10;
        }
      }
      v11 = (unsigned int)v6 <= 0x3B;
    }
LABEL_9:
    if ( !v11 )
    {
      goto LABEL_10;
    }
    goto LABEL_28;
  }
  v10 = v8 - 1;
  if ( (unsigned int)v6 >= 0x10 )
  {
    if ( (unsigned int)v6 >= 0x28 )
    {
      if ( (unsigned int)v6 >= 0x30 )
      {
LABEL_8:
        v11 = (unsigned int)v6 <= 0x33;
        goto LABEL_9;
      }
      goto LABEL_53;
    }
LABEL_28:
    v9 = 1;
    goto LABEL_10;
  }
  if ( v10 >= 0x10 )
  {
    goto LABEL_28;
  }
LABEL_53:
  if ( v10 >= 0x30 )
  {
    goto LABEL_8;
  }
LABEL_10:
  v12 = *(unsigned __int8 *)(a1 + 51);
  if ( (_BYTE)v12 && (unsigned int)v6 <= v12 + 7 && v8 > v12 || v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_qDD(
        Default,
        2u,
        7u,
        0x16u,
        (LPGUID)&WPP_8a21e0c0bd3630e1efa1677f7c886ad8_Traceguids,
        a1,
        v6,
        Size);
    }
    FailureData = PciVerifierRetrieveFailureData(3);
    if ( !FailureData )
    {
      return 3221225626LL;
    }
    LODWORD(v22) = v6;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 128),
      246LL,
      v21,
      (unsigned int)FailureData[1],
      (__int64)(FailureData + 2),
      *((_QWORD *)FailureData + 2),
      (__int64)"%DevObj%Ulong%Ulong",
      *(_QWORD *)(a1 + 128),
      v22);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v14 = (char *)&PciConfigDoubleBuffer + v6;
    memmove((char *)&PciConfigDoubleBuffer + v6, a3, (unsigned int)Size);
  }
  else
  {
    v14 = a3;
  }
  if ( !*(_BYTE *)(a1 + 49) )
  {
    goto LABEL_15;
  }
  v16 = (unsigned int)v6 <= 0x3C;
  if ( (unsigned int)v6 >= 0x3C )
  {
    goto LABEL_21;
  }
  if ( v8 - 1 >= 0x3C )
  {
    v16 = (unsigned int)v6 <= 0x3C;
LABEL_21:
    if ( v16 )
    {
      v14[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 1084);
    }
  }
LABEL_15:
  PciWriteDeviceConfigEx(a1, a2, (__int64)v14, v6, Size);
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
