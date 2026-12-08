/*
 * XREFs of HalpInterruptSendIpi
 * Callers:
 *     HalRequestDeferredRecoveryServiceInterrupt
 *     HalRequestIpiSpecifyVector
 *     HalRequestSoftwareInterrupt
 *     HalSendSoftwareInterrupt
 *     KiCheckForTimerExpiration
 *     KiExitDispatcher
 *     KiForwardTick
 *     KiInsertQueueDpc
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeRemoveProcessorAffinityEx
 *     KiAndAffinityEx
 *     KiCopyAffinityEx
 *     memset
 */

__int64 __fastcall HalpInterruptSendIpi(_DWORD *a1, unsigned int a2)
{
  int v4; // ecx
  unsigned __int16 *v5; // r14
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(_QWORD, int *, __int128 *, _QWORD, int *); // rax
  __int64 result; // rax
  unsigned int v9; // ebp
  unsigned int *v10; // r12
  unsigned __int64 Mask; // rbp
  int v12; // r13d
  unsigned __int8 v13; // r15
  __int64 (__fastcall *v14)(_QWORD, _DWORD *, __int128 *, _QWORD, _DWORD *); // rax
  int v15; // eax
  __int16 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(_QWORD, _DWORD *, __int128 *, _QWORD, _DWORD *); // rax
  int v20; // eax
  __int64 (__fastcall *v21)(_QWORD, int *, __int128 *, _QWORD, int *); // rax
  int v22; // eax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp-2F8h] BYREF
  int v24; // [rsp+38h] [rbp-2F0h] BYREF
  int v25; // [rsp+3Ch] [rbp-2ECh]
  int v26; // [rsp+40h] [rbp-2E8h] BYREF
  int v27; // [rsp+44h] [rbp-2E4h]
  __int128 v28; // [rsp+48h] [rbp-2E0h] BYREF
  int v29; // [rsp+58h] [rbp-2D0h]
  _DWORD v30[2]; // [rsp+60h] [rbp-2C8h] BYREF
  _DWORD v31[2]; // [rsp+68h] [rbp-2C0h] BYREF
  _DWORD v32[2]; // [rsp+70h] [rbp-2B8h] BYREF
  _DWORD v33[2]; // [rsp+78h] [rbp-2B0h] BYREF
  __int128 v34; // [rsp+80h] [rbp-2A8h] BYREF
  __int64 v35; // [rsp+90h] [rbp-298h]
  __int128 v36; // [rsp+98h] [rbp-290h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-280h]
  _GROUP_AFFINITY v38; // [rsp+B0h] [rbp-278h] BYREF
  _QWORD v39[34]; // [rsp+C0h] [rbp-268h] BYREF
  _QWORD v40[34]; // [rsp+1D0h] [rbp-158h] BYREF
  int v41; // [rsp+320h] [rbp-8h]

  memset(v39, 0, 0x108uLL);
  v4 = *a1;
  v5 = (unsigned __int16 *)v39;
  LODWORD(v37) = 0;
  v36 = 0LL;
  switch ( v4 )
  {
    case 6:
      v6 = 3LL * (unsigned int)a1[2];
      v36 = *(_OWORD *)(HalpInterruptTargets + 24LL * (unsigned int)a1[2]);
      v37 = *(_QWORD *)(HalpInterruptTargets + 8 * v6 + 16);
      break;
    case 1:
    case 2:
      v5 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
      if ( v4 != 1 )
      {
        goto LABEL_15;
      }
      LODWORD(v39[0]) = 2097153;
      memset((char *)v39 + 4, 0, 0x104uLL);
      v17 = v5[4];
      v18 = *(_QWORD *)v5;
      if ( (_WORD)v17 )
      {
        if ( WORD1(v39[0]) <= (unsigned __int16)v17 )
        {
LABEL_47:
          v5 = (unsigned __int16 *)v39;
          goto LABEL_15;
        }
        LOWORD(v39[0]) = v17 + 1;
      }
      v39[v17 + 1] |= v18;
      goto LABEL_47;
    case 3:
      if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x10) == 0 || HalpInterruptNoShorthand )
      {
        LODWORD(v39[0]) = 2097153;
        memset((char *)v39 + 4, 0, 0x104uLL);
        KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)v39, 0x20u, (unsigned __int16 *)KeActiveProcessors);
        goto LABEL_15;
      }
      LODWORD(v36) = 1;
      break;
    case 4:
      if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x20) == 0 || HalpInterruptNoShorthand )
      {
        LODWORD(v39[0]) = 2097153;
        memset((char *)v39 + 4, 0, 0x104uLL);
        KiCopyAffinityEx((_KSTATIC_AFFINITY_BLOCK *)v39, 0x20u, (unsigned __int16 *)KeActiveProcessors);
        KeRemoveProcessorAffinityEx((unsigned __int16 *)v39, KeGetPcr()->Prcb.Number);
        goto LABEL_15;
      }
      LODWORD(v36) = 2;
      break;
    case 5:
      if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
      {
        LODWORD(v36) = 3;
        break;
      }
      LODWORD(v39[0]) = 2097153;
      memset((char *)v39 + 4, 0, 0x104uLL);
      KeAddProcessorAffinityEx((unsigned __int16 *)v39, KeGetPcr()->Prcb.Number);
LABEL_15:
      v35 = 0LL;
      ProcNumber = 0;
      v38 = 0LL;
      v34 = 0LL;
      memset(&v40[1], 0, 0x100uLL);
      v29 = 0;
      v9 = 0;
      v28 = 0LL;
      if ( qword_140C62608 )
      {
        return (unsigned int)qword_140C62608(v5, a2);
      }
      LODWORD(v40[0]) = 2097153;
      memset((char *)v40 + 4, 0, 0x104uLL);
      KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, v5, v40, 0x20u);
      if ( HalpInterruptClusterModeEnabled )
      {
        v10 = (unsigned int *)HalpInterruptClusterData;
        ProcNumber = 0;
        if ( HalpInterruptClusterData < (unsigned __int64)HalpInterruptClusterDataEnd )
        {
          do
          {
            if ( (unsigned int)KeAndGroupAffinityEx(v5, (_GROUP_AFFINITY *)(v10 + 2), &v38) )
            {
              Mask = v38.Mask;
              v12 = 0;
              LODWORD(v28) = 6;
              v13 = 0;
              *((_QWORD *)&v28 + 1) = *v10;
              ProcNumber.Group = v38.Group;
              for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v13 )
              {
                if ( (Mask & 1) != 0 )
                {
                  v12 |= *(_DWORD *)(HalpInterruptTargets + 24LL * KeGetProcessorIndexFromNumber(&ProcNumber) + 12);
                  HIDWORD(v28) = v12;
                }
                ++v13;
                Mask >>= 1;
              }
              v30[0] = -1;
              v30[1] = 1;
              v31[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
              v31[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
              v14 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, _DWORD *))(HalpInterruptController
                                                                                             + 120);
              _disable();
              v15 = v14(*(_QWORD *)(HalpInterruptController + 16), v31, &v28, a2, v30);
              v9 = v15;
              if ( (v41 & 0x200) != 0 )
              {
                _enable();
              }
              if ( v15 < 0 )
              {
                return v9;
              }
            }
            v10 += 6;
          }
          while ( (unsigned __int64)v10 < HalpInterruptClusterDataEnd );
        }
      }
      else if ( !HalpInterruptPhysicalModeOnly )
      {
        *((_QWORD *)&v34 + 1) = *((_QWORD *)v5 + 1);
        LODWORD(v28) = 5;
        DWORD2(v28) = 0;
        *(_QWORD *)&v34 = v5;
        while ( !(unsigned int)KeEnumerateNextProcessor(&ProcNumber, (unsigned __int16 **)&v34) )
        {
          if ( *(_DWORD *)(HalpInterruptTargets + 24LL * *(unsigned int *)&ProcNumber) == 5 )
          {
            DWORD2(v28) |= *(_DWORD *)(HalpInterruptTargets + 24LL * *(unsigned int *)&ProcNumber + 8);
          }
        }
        if ( DWORD2(v28) )
        {
          v32[0] = -1;
          v32[1] = 1;
          v33[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
          v33[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
          v19 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, _DWORD *))(HalpInterruptController + 120);
          _disable();
          v20 = v19(*(_QWORD *)(HalpInterruptController + 16), v33, &v28, a2, v32);
          v16 = v41;
          v9 = v20;
          if ( (v41 & 0x200) != 0 )
          {
            _enable();
          }
          if ( v20 < 0 )
          {
            return v9;
          }
          goto LABEL_33;
        }
      }
      v16 = v41;
LABEL_33:
      *((_QWORD *)&v34 + 1) = v40[1];
      *(_QWORD *)&v34 = v40;
      ProcNumber = 0;
      LOWORD(v35) = 0;
      do
      {
        if ( (unsigned int)KeEnumerateNextProcessor(&ProcNumber, (unsigned __int16 **)&v34) )
        {
          break;
        }
        LODWORD(v28) = 4;
        v24 = -1;
        v25 = 1;
        DWORD2(v28) = *(_DWORD *)(HalpInterruptTargets + 24LL * *(unsigned int *)&ProcNumber + 8);
        v27 = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v26 = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v21 = *(__int64 (__fastcall **)(_QWORD, int *, __int128 *, _QWORD, int *))(HalpInterruptController + 120);
        _disable();
        v22 = v21(*(_QWORD *)(HalpInterruptController + 16), &v26, &v28, a2, &v24);
        v9 = v22;
        if ( (v16 & 0x200) != 0 )
        {
          _enable();
        }
      }
      while ( v22 >= 0 );
      return v9;
    default:
      return 3221225485LL;
  }
  v26 = -1;
  v27 = 1;
  v25 = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v24 = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v7 = *(__int64 (__fastcall **)(_QWORD, int *, __int128 *, _QWORD, int *))(HalpInterruptController + 120);
  _disable();
  result = v7(*(_QWORD *)(HalpInterruptController + 16), &v24, &v36, a2, &v26);
  if ( (v41 & 0x200) != 0 )
  {
    _enable();
  }
  return result;
}
