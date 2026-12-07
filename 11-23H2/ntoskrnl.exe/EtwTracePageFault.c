/*
 * XREFs of EtwTracePageFault
 * Callers:
 *     MmAccessFault
 * Callees:
 *     __security_check_cookie
 *     EtwpCoverageSamplerPageFault
 *     EtwTraceSiloKernelEvent
 *     KiCheckForKernelApcDelivery
 *     PsGetThreadServerSilo
 */

void __fastcall EtwTracePageFault(int a1, unsigned __int64 a2, char a3, __int64 a4)
{
  __int16 v5; // di
  struct _KTHREAD *CurrentThread; // rsi
  PESILO ThreadServerSilo; // rax
  int v8; // ebx
  PESILO v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // zf
  unsigned __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-40h]
  unsigned __int64 *v15; // [rsp+40h] [rbp-38h] BYREF
  int v16; // [rsp+48h] [rbp-30h]
  int v17; // [rsp+4Ch] [rbp-2Ch]

  switch ( a1 )
  {
    case 273:
      v5 = 523;
      break;
    case 272:
      v5 = 522;
      break;
    case 274:
      v5 = 524;
      break;
    case 276:
      v5 = 526;
      break;
    case 275:
      v5 = 525;
      break;
    case -1073741819:
      v5 = 527;
      break;
    default:
      return;
  }
  v14 = 0LL;
  v13 = a2;
  if ( a4 )
  {
    v14 = *(_QWORD *)(a4 + 360);
  }
  v17 = 0;
  v15 = &v13;
  v16 = 16;
  CurrentThread = KeGetCurrentThread();
  if ( ((__int64)CurrentThread[1].Queue & 0x10) != 0 )
  {
    ThreadServerSilo = PsGetThreadServerSilo(CurrentThread);
    EtwTraceSiloKernelEvent((__int64)ThreadServerSilo, (int)&v15, 1, 0x1000u, v5, 33554690);
  }
  else
  {
    --CurrentThread->SpecialApcDisable;
    LOBYTE(CurrentThread[1].Queue) |= 0x10u;
    v8 = a3 != 0 ? 33558786 : 50338050;
    v9 = PsGetThreadServerSilo(CurrentThread);
    EtwTraceSiloKernelEvent((__int64)v9, (int)&v15, 1, 0x1000u, v5, v8);
    LOBYTE(CurrentThread[1].Queue) &= ~0x10u;
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v11, v10);
    }
    if ( EtwpHostSiloState != -4572 && (*(_DWORD *)(EtwpHostSiloState + 4572) & 0x1000) != 0 )
    {
      EtwpCoverageSamplerPageFault(v14, v13, a3);
    }
  }
}
