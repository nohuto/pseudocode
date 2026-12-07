/*
 * XREFs of PopPlNotifyDeviceFState
 * Callers:
 *     PopPepCompleteComponentIdleState
 *     PopPepNotifyIdleState
 *     PopPepStartComponentIdleStateChangeActivity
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

__int64 __fastcall PopPlNotifyDeviceFState(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, char a5)
{
  __int64 result; // rax
  bool v8; // cf
  __int64 v9; // r12
  __int64 v10; // rsi
  int v11; // ebx
  int v12; // eax
  __int64 v13; // r8
  int v14; // r15d
  const CHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // ecx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // r8
  ULONG v21; // r9d
  unsigned __int64 v22; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v25; // zf
  int v26; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+28h] [rbp-D8h]
  __int16 v28; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+5Ch] [rbp-A4h] BYREF
  int v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v36; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  __int64 v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  char v41[16]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  int *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  int *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  int *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  __int64 *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  _DWORD *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  __int64 v54; // [rsp+120h] [rbp+20h]
  _DWORD v55[2]; // [rsp+128h] [rbp+28h] BYREF

  v29 = a2;
  v30 = a4;
  result = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 8LL * a2);
  v35 = result;
  if ( *(_QWORD *)(result + 432) )
  {
    v8 = a4 < a3;
    if ( a4 > a3 )
    {
      if ( !a5 )
      {
        return result;
      }
      v8 = a4 < a3;
    }
    if ( !v8 || !a5 )
    {
      v9 = *(_QWORD *)(a1 + 1184);
      v10 = *(_QWORD *)(v9 + 16);
      *(_BYTE *)(v10 + 24) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 16));
      v11 = *(_DWORD *)(v9 + 32);
      v12 = PopPlCalculateDevicePowerDraw(a1, 0LL, &v30, &v29);
      *(_DWORD *)(v9 + 32) = v12;
      v14 = v12 - v11;
      if ( (unsigned int)dword_140C03950 > 5 )
      {
        v28 = 1;
        v37 = &v28;
        v15 = "Beginning";
        v39 = v35;
        v38 = 2LL;
        if ( a5 )
        {
          v15 = "Completed";
        }
        v40 = 16LL;
        tlgCreate1Sz_char((__int64)v41, v15);
        v31 = a4;
        v42 = &v31;
        v43 = 4LL;
        v44 = &v32;
        v33 = *(_DWORD *)(v9 + 32);
        v46 = &v33;
        v48 = &v34;
        v16 = *(_QWORD *)(v9 + 16);
        v32 = v14;
        v45 = 4LL;
        v47 = 4LL;
        v34 = v14;
        v49 = 4LL;
        v17 = *(_DWORD *)(v16 + 28);
        v50 = &v35;
        v18 = *(_QWORD *)(a1 + 224);
        LODWORD(v35) = v14 + v17;
        v19 = *(unsigned __int16 *)(a1 + 216);
        v54 = v18;
        v52 = v55;
        v55[0] = v19;
        v51 = 4LL;
        v53 = 2LL;
        v55[1] = v20;
        tlgWriteEx_EtwWriteEx(
          (__int64)&dword_140C03950,
          (unsigned __int8 *)&byte_1400326D9,
          v20,
          v21,
          v26,
          v27,
          0xCu,
          &v36);
      }
      PopPlPublishSystemPowerChange((unsigned __int16 *)v10, v14, v13);
      v22 = *(unsigned __int8 *)(v10 + 24);
      result = KxReleaseSpinLock((volatile signed __int64 *)(v10 + 16));
      if ( (_DWORD)KiIrqlFlags )
      {
        result = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && (unsigned __int8)result <= 0xFu
          && (unsigned __int8)v22 <= 0xFu
          && (unsigned __int8)result >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          result = ~(unsigned __int16)(-1LL << ((unsigned __int8)v22 + 1));
          v25 = ((unsigned int)result & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= result;
          if ( v25 )
          {
            result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v22);
    }
  }
  return result;
}
