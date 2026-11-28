/*
 * XREFs of ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800EF0EC
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045F10 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_3745667eac3fb65c8d5bf2735a3347c3_::operator() @ 0x1801B3854 (_lambda_3745667eac3fb65c8d5bf2735a3347c3_--operator().c)
 *     _lambda_affdae71793ad4182b5fef2fde43515e_::operator() @ 0x1801B3FC8 (_lambda_affdae71793ad4182b5fef2fde43515e_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF2F8 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800EF4B8 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this,
        char a2,
        unsigned __int8 a3)
{
  int v3; // esi
  unsigned __int64 v6; // rbp
  ULONGLONG TickCount64; // r14
  unsigned int v8; // r13d
  char v9; // r15
  bool v10; // zf
  unsigned int v11; // ebx
  int v12; // r8d
  __int64 v13; // rcx
  _DWORD *v14; // rsi
  _DWORD *v15; // r14
  Microsoft::Diagnostics::ConnectivityHeartBeat *v16; // rcx
  int v17; // ebp
  _QWORD v18[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+80h] [rbp+8h] BYREF
  int v20; // [rsp+88h] [rbp+10h]
  __int64 v21; // [rsp+98h] [rbp+20h]

  v3 = a3;
  GetSystemTimeAsFileTime((LPFILETIME)&v19);
  v6 = v19;
  TickCount64 = GetTickCount64();
  v18[0] = TickCount64;
  v19 = 0LL;
  v21 = 0LL;
  v8 = 0;
  v20 = 0;
  v9 = 1;
  v10 = a2 == 0;
  v11 = v3 + 1;
  if ( v10 )
    v11 = 0;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48));
  v12 = *((_DWORD *)this + 8);
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      *((_DWORD *)this + 10) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
    }
    else if ( v12 == 2 && v11 != 2 )
    {
      *((_QWORD *)this + 1) = v6;
    }
  }
  else
  {
    *((_DWORD *)this + 9) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
  }
  v13 = *((_QWORD *)this + 3);
  if ( v6 - v13 >= v6 - *((_QWORD *)this + 1) )
    v13 = *((_QWORD *)this + 1);
  if ( v11 != v12 && v11 == 2 || v11 == 1 && v6 - v13 > *(_QWORD *)this )
  {
    v19 = *((_QWORD *)this + 1);
    v14 = (_DWORD *)((char *)this + 36);
    v8 = *((_DWORD *)this + 9);
    v15 = (_DWORD *)((char *)this + 40);
    v20 = *((_DWORD *)this + 10);
    v21 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v11 == 2 )
    {
      *v14 = 0;
      *v15 = 0;
    }
  }
  else
  {
    v9 = 0;
    v14 = (_DWORD *)((char *)this + 36);
    v15 = (_DWORD *)((char *)this + 40);
  }
  *((_QWORD *)this + 2) = v18[0];
  *((_DWORD *)this + 8) = v11;
  Microsoft::Diagnostics::ConnectivityHeartBeat::WriteCurrentStateToRegistry(this);
  _Mtx_unlock((Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48));
  if ( v9 )
  {
    v17 = v20;
    if ( (int)Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic(v16, v11, v19, v8, v20) < 0 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v18,
        (Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48));
      *((_QWORD *)this + 3) = v21;
      if ( v11 == 2 )
      {
        *v14 += v8;
        *v15 += v17;
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v18);
    }
  }
}
