/*
 * XREFs of EtwTraceReadyThread
 * Callers:
 *     KiDirectSwitchThread
 *     KiExitDispatcher
 *     KiFastReadyThread
 *     KiProcessThreadWaitList
 *     KiReadyOutSwappedThreads
 * Callees:
 *     __security_check_cookie
 *     EtwpCoverageSamplerReadyThread
 *     EtwTraceSiloKernelEvent
 */

__int64 __fastcall EtwTraceReadyThread(__int64 a1, __int64 a2, char a3, char a4)
{
  int v5; // edi
  __int64 v6; // rax
  void (__fastcall __noreturn *v7)(); // rax
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-20h] BYREF
  char v11; // [rsp+34h] [rbp-1Ch]
  char v12; // [rsp+35h] [rbp-1Bh]
  char v13; // [rsp+36h] [rbp-1Ah]
  char v14; // [rsp+37h] [rbp-19h]
  int *v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+44h] [rbp-Ch]

  v10 = *(_DWORD *)(a1 + 1232);
  v5 = 5249538;
  v12 = a3;
  v11 = a2;
  v14 = 0;
  LODWORD(a2) = KeGetPcr()->Prcb.DpcRequestSummary;
  v6 = *(_QWORD *)(a1 + 184);
  v13 = ~*(_BYTE *)(a1 + 122) & 2 | a2 & 1;
  LOBYTE(a2) = (*(_DWORD *)(v6 + 840) & 7) != 0 ? 4 : 0;
  v7 = *(void (__fastcall __noreturn **)())(a1 + 1312);
  v13 = (a2 | v13 & 0xFB) ^ ((8 * a4) ^ (v13 | a2)) & 8;
  if ( (a4 & 2) != 0 || v7 == KeSwapProcessOrStack || (char *)v7 == (char *)EtwpLogger )
  {
    v5 = 5245442;
  }
  else if ( EtwpHostSiloState != -4572 && (*(_DWORD *)(EtwpHostSiloState + 4576) & 0x200) != 0 )
  {
    EtwpCoverageSamplerReadyThread(a1, a2);
  }
  v8 = *(_QWORD *)(a1 + 544);
  v17 = 0;
  v15 = &v10;
  v16 = 8;
  return EtwTraceSiloKernelEvent(*(_QWORD *)(v8 + 2160), (int)&v15, 1, 0x20000200u, 1330, v5);
}
