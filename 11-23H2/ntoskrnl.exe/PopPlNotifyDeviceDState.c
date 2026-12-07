/*
 * XREFs of PopPlNotifyDeviceDState
 * Callers:
 *     PopPepDeviceDState
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteEx_EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopPlCalculateDevicePowerDraw
 *     PopPlPublishSystemPowerChange
 */

void __fastcall PopPlNotifyDeviceDState(__int64 a1, int a2, int a3, char a4)
{
  __int64 v4; // r15
  bool v8; // cc
  __int64 v9; // r13
  int v10; // ebx
  int v11; // eax
  __int64 v12; // r8
  int v13; // r12d
  int v14; // ecx
  __int64 v15; // rax
  const CHAR *v16; // rdx
  int v17; // r9d
  int v18; // r11d
  const CHAR *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r10
  int v22; // ecx
  __int64 v23; // r8
  ULONG v24; // r9d
  unsigned __int64 v25; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v29; // eax
  bool v30; // zf
  int v31; // [rsp+20h] [rbp-E0h]
  int v32; // [rsp+28h] [rbp-D8h]
  __int16 v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+48h] [rbp-B8h] BYREF
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  int v38; // [rsp+5Ch] [rbp-A4h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v39; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+88h] [rbp-78h]
  _DWORD *v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+98h] [rbp-68h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  _DWORD v45[2]; // [rsp+A8h] [rbp-58h] BYREF
  char v46[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v47[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  int *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  int *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  int *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 1184);
  v34 = a3;
  if ( v4 )
  {
    v8 = a3 < a2;
    if ( a3 > a2 )
    {
      if ( !a4 )
      {
        return;
      }
      v8 = a3 < a2;
    }
    if ( !v8 || !a4 )
    {
      v9 = *(_QWORD *)(v4 + 16);
      *(_BYTE *)(v9 + 24) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 16));
      v10 = *(_DWORD *)(v4 + 32);
      v11 = PopPlCalculateDevicePowerDraw(a1, &v34, 0LL, 0LL);
      *(_DWORD *)(v4 + 32) = v11;
      v13 = v11 - v10;
      if ( (unsigned int)dword_140C03950 > 5 )
      {
        v14 = *(unsigned __int16 *)(a1 + 216);
        v40 = &v33;
        v15 = *(_QWORD *)(a1 + 224);
        v42 = v45;
        v44 = v15;
        v16 = "Beginning";
        v45[0] = v14;
        if ( a4 )
        {
          v16 = "Completed";
        }
        v33 = 1;
        v41 = 2LL;
        v43 = 2LL;
        v45[1] = 0;
        tlgCreate1Sz_char((__int64)v46, v16);
        if ( a3 )
        {
          if ( a3 == v17 )
          {
            v19 = "PowerDeviceD0";
          }
          else if ( a3 == v18 )
          {
            v19 = "PowerDeviceD1";
          }
          else if ( a3 == 3 )
          {
            v19 = "PowerDeviceD2";
          }
          else if ( a3 == v17 + 3 )
          {
            v19 = "PowerDeviceD3";
          }
          else
          {
            v19 = "PowerDeviceMaximum";
            if ( a3 != 5 )
            {
              v19 = "<unknown>";
            }
          }
        }
        else
        {
          v19 = "PowerDeviceUnspecified";
        }
        tlgCreate1Sz_char((__int64)v47, v19);
        v35 = v13;
        v48 = &v35;
        v36 = *(_DWORD *)(v4 + 32);
        v50 = &v36;
        v52 = &v37;
        v20 = *(_QWORD *)(v4 + 16);
        v49 = v21;
        v51 = v21;
        v37 = v13;
        v53 = v21;
        v22 = *(_DWORD *)(v20 + 28);
        v54 = &v38;
        v38 = v13 + v22;
        v55 = v21;
        tlgWriteEx_EtwWriteEx(
          (__int64)&dword_140C03950,
          (unsigned __int8 *)&byte_140032381,
          v23,
          v24,
          v31,
          v32,
          0xBu,
          &v39);
      }
      PopPlPublishSystemPowerChange((unsigned __int16 *)v9, v13, v12);
      v25 = *(unsigned __int8 *)(v9 + 24);
      KxReleaseSpinLock((volatile signed __int64 *)(v9 + 16));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v25 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v29 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v25 + 1));
          v30 = (v29 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v29;
          if ( v30 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v25);
    }
  }
}
