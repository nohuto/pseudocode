/*
 * XREFs of PciCfgAccessLog @ 0x1C0002010
 * Callers:
 *     PciBusInterface_SetBusData @ 0x1C0001010 (PciBusInterface_SetBusData.c)
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciSetPowerStateRaw @ 0x1C0008C80 (PciSetPowerStateRaw.c)
 *     PciIsDevicePresentRaw @ 0x1C0009AD0 (PciIsDevicePresentRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C000A2E0 (PciFindCapOffsetRaw.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 *     PciDevice_ReadConfig @ 0x1C006BF40 (PciDevice_ReadConfig.c)
 *     PciDevice_WriteConfig @ 0x1C006C150 (PciDevice_WriteConfig.c)
 * Callees:
 *     <none>
 */

void __fastcall PciCfgAccessLog(__int64 a1, int a2, __int16 a3, __int16 a4, int *a5, __int64 a6, unsigned int *a7)
{
  __int16 CurrentProcessorNumber; // r12
  unsigned __int16 CurrentProcessId; // r13
  unsigned __int16 v11; // bp
  KIRQL v12; // r15
  unsigned int v13; // r8d
  unsigned int v14; // ebp
  unsigned int v15; // ebp
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // ecx
  int *v20; // rax
  __int64 InterruptTimePrecise; // rax
  int v22; // ecx
  int v23; // eax
  _QWORD v24[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 CurrentThreadId; // [rsp+70h] [rbp+8h]

  if ( a1 )
  {
    v24[0] = 0LL;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    v11 = CurrentThreadId;
    v12 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 8));
    v13 = *(_DWORD *)(a1 + 36);
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( PciCfgAccessLogSize == 100 )
        v15 = v14 % 0x64;
      else
        v15 = v14 % PciCfgAccessLogSize;
      v16 = *(_QWORD *)(a1 + 40) + 48LL * v15;
      if ( (((unsigned __int8)a2 ^ *(_BYTE *)v16) & 2) == 0
        && (((unsigned __int8)a2 ^ (unsigned __int8)*(_DWORD *)v16) & 1) == 0
        && *(_WORD *)(v16 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v16 + 6) == CurrentProcessId
        && *(_WORD *)(v16 + 8) == CurrentThreadId
        && *(_QWORD *)(v16 + 40) == a6 )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v24);
        ++*(_DWORD *)(v16 + 20);
        *(_QWORD *)(v16 + 32) = InterruptTimePrecise;
        LODWORD(InterruptTimePrecise) = *(_DWORD *)(a1 + 36) - 1;
        *a7 = v15;
        a7[1] = InterruptTimePrecise;
        v22 = *(_DWORD *)v16;
        *(_WORD *)(v16 + 10) = a3;
        v19 = v22 & 0xFFFFFFFB;
        *(_WORD *)(v16 + 12) = a4;
        v20 = a5;
        *(_DWORD *)v16 = v19;
        if ( !a5 )
        {
LABEL_15:
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 8));
          KeLowerIrql(v12);
          return;
        }
LABEL_18:
        v23 = *v20;
        *(_DWORD *)v16 = v19 | 4;
        *(_DWORD *)(v16 + 16) = v23;
        goto LABEL_15;
      }
      v11 = CurrentThreadId;
    }
    if ( PciCfgAccessLogSize == 100 )
      v17 = v13 % 0x64;
    else
      v17 = v13 % PciCfgAccessLogSize;
    v16 = *(_QWORD *)(a1 + 40) + 48 * v17;
    *a7 = v17;
    a7[1] = v13;
    *(_DWORD *)(a1 + 36) = v13 + 1;
    *(_WORD *)(v16 + 10) = a3;
    *(_WORD *)(v16 + 12) = a4;
    *(_DWORD *)v16 = a2;
    *(_QWORD *)(v16 + 40) = a6;
    *(_WORD *)(v16 + 4) = CurrentProcessorNumber;
    *(_WORD *)(v16 + 6) = CurrentProcessId;
    *(_WORD *)(v16 + 8) = v11;
    v18 = KeQueryInterruptTimePrecise(v24);
    v19 = *(_DWORD *)v16 & 0xFFFFFFFB;
    *(_QWORD *)(v16 + 24) = v18;
    *(_QWORD *)(v16 + 32) = v18;
    v20 = a5;
    *(_DWORD *)(v16 + 20) = 1;
    *(_DWORD *)v16 = v19;
    if ( !a5 )
      goto LABEL_15;
    goto LABEL_18;
  }
}
