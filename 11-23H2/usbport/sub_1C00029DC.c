/*
 * XREFs of sub_1C00029DC @ 0x1C00029DC
 * Callers:
 *     sub_1C00027E0 @ 0x1C00027E0 (sub_1C00027E0.c)
 * Callees:
 *     sub_1C0002CE0 @ 0x1C0002CE0 (sub_1C0002CE0.c)
 *     sub_1C0005C60 @ 0x1C0005C60 (sub_1C0005C60.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C0010650 @ 0x1C0010650 (sub_1C0010650.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012D10 @ 0x1C0012D10 (sub_1C0012D10.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C00168B4 @ 0x1C00168B4 (sub_1C00168B4.c)
 */

__int64 __fastcall sub_1C00029DC(_DEVICE_OBJECT *DeviceObject, _QWORD *Irp, __int64 a3)
{
  ULONG_PTR v3; // rsi
  __int64 v5; // rbx
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // rdx
  unsigned __int32 v11; // edi
  __int64 v12; // rcx
  bool v13; // bl
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ecx
  int v19; // r8d
  __int64 v20; // rax
  POWER_STATE v21; // ebx
  KIRQL v22; // al
  __int64 v23; // r8
  KIRQL v24; // r12
  __int64 v25; // r8
  __int64 v26; // rdx
  void *v28; // rbx
  __int64 v29; // [rsp+70h] [rbp+18h] BYREF

  v29 = a3;
  v3 = *((_QWORD *)DeviceObject + 8);
  v5 = Irp[23];
  sub_1C00117B0(v3);
  v7 = sub_1C0010650(DeviceObject);
  v8 = *(int *)(v5 + 24);
  LODWORD(v29) = *(_DWORD *)(v5 + 24);
  v9 = v7;
  KeResetEvent((PRKEVENT)(v3 + 5480));
  KeResetEvent((PRKEVENT)(v3 + 5456));
  v10 = *((_QWORD *)DeviceObject + 8);
  v11 = 0;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 1131443026;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = DeviceObject;
    *(_QWORD *)(v12 + 24) = v8;
  }
  *(_DWORD *)(v3 + 1676) &= ~0x100u;
  *(_DWORD *)(v3 + 1684) = v8;
  v13 = 1;
  if ( (unsigned __int8)sub_1C0012D10(DeviceObject, Irp, &v29) )
  {
    if ( v9 )
      v13 = (unsigned int)(*(_DWORD *)(v9 + 440) - 2) > 1;
  }
  else
  {
    v14 = *(_DWORD *)(v3 + 1676);
    if ( (v14 & 0x80u) != 0 && (_DWORD)v8 == 5 )
    {
      v15 = v14 | 0x100;
      *(_DWORD *)(v3 + 1676) = v15;
      if ( (v15 & 1) != 0 )
      {
        sub_1C00168B4(DeviceObject);
        v16 = *((_QWORD *)DeviceObject + 8);
        if ( *(_QWORD *)(v16 + 40) )
        {
          v17 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v17 = 826559824;
          *(_QWORD *)(v17 + 8) = 0LL;
          *(_QWORD *)(v17 + 16) = 0LL;
          *(_QWORD *)(v17 + 24) = 0LL;
        }
      }
    }
    else if ( v9 && (unsigned int)(*(_DWORD *)(v9 + 440) - 2) <= 1 )
    {
      v13 = 0;
    }
  }
  v18 = *(_DWORD *)(v3 + 1676);
  if ( (v18 & 0x200) != 0 && (v18 & 1) == 0 )
    v13 = 1;
  v19 = v29;
  ++*(_DWORD *)(v3 + 1700);
  *(_DWORD *)(v3 + 1696) = v18 & 1;
  *(_DWORD *)(v3 + 1688) = v19;
  v20 = sub_1C0002CE0(DeviceObject, v3 + 1704);
  if ( v20 )
  {
    if ( v13 )
      v21.SystemState = PowerSystemSleeping3;
    else
      v21.SystemState = *(SYSTEM_POWER_STATE *)(v20 + 4);
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5512));
    v23 = *(unsigned int *)(v3 + 1680);
    v24 = v22;
    if ( (_DWORD)v23 == 8 )
    {
      v25 = *((_QWORD *)DeviceObject + 8);
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = *(_QWORD *)(v25 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
        *(_DWORD *)v26 = 2017751378;
        *(_QWORD *)(v26 + 8) = DeviceObject;
        *(_QWORD *)(v26 + 16) = *(int *)(v3 + 440);
        *(_QWORD *)(v26 + 24) = v21.SystemState;
      }
      sub_1C0005C60(DeviceObject, Irp, 9LL, 11LL);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5512), v24);
      v11 = PoRequestPowerIrp(DeviceObject, 2u, v21, (PREQUEST_POWER_COMPLETE)sub_1C00026A0, Irp, 0LL);
      if ( v11 == 259 )
        return 3221225494LL;
    }
    else
    {
      sub_1C0005C60(DeviceObject, Irp, v23, 11LL);
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5512), v24);
    }
  }
  else
  {
    v11 = -1073741823;
    *((_DWORD *)Irp + 12) = -1073741823;
  }
  v28 = (void *)sub_1C0007950(DeviceObject, Irp);
  PoStartNextPowerIrp((PIRP)Irp);
  sub_1C0013100(v28);
  return v11;
}
