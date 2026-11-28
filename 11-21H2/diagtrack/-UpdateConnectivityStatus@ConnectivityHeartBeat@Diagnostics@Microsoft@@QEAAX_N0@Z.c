/*
 * XREFs of ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180112AC0
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114550 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_0815a98ad0d3118d7e80ce21ea30578d_::operator() @ 0x18013B4EC (_lambda_0815a98ad0d3118d7e80ce21ea30578d_--operator().c)
 *     _lambda_a4fd57522ca04ff904e24fab58b0e119_::operator() @ 0x180159584 (_lambda_a4fd57522ca04ff904e24fab58b0e119_--operator().c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x180078FB4 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180112CB0 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this,
        char a2,
        unsigned __int8 a3)
{
  int v3; // r14d
  _FILETIME v6; // rsi
  __int64 v7; // r13
  int v8; // r15d
  int v9; // r12d
  char v10; // bp
  int v11; // ebx
  int v12; // r8d
  _FILETIME v13; // r9
  __int64 v14; // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v15; // rcx
  _BYTE v16[72]; // [rsp+30h] [rbp-48h] BYREF
  ULONGLONG TickCount64; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+98h] [rbp+20h]

  v3 = a3;
  GetSystemTimeAsFileTime((LPFILETIME)&TickCount64);
  v6 = (_FILETIME)TickCount64;
  TickCount64 = GetTickCount64();
  v18 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 1;
  if ( a2 )
    v11 = v3 + 1;
  else
    v11 = 0;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48));
  v12 = *((_DWORD *)this + 8);
  v13 = (_FILETIME)TickCount64;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      *((_DWORD *)this + 10) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
    }
    else if ( v12 == 2 && v11 != 2 )
    {
      *((_FILETIME *)this + 1) = v6;
    }
  }
  else
  {
    *((_DWORD *)this + 9) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
  }
  v14 = *((_QWORD *)this + 3);
  if ( (unsigned __int64)(*(_QWORD *)&v6 - v14) >= *(_QWORD *)&v6 - *((_QWORD *)this + 1) )
    v14 = *((_QWORD *)this + 1);
  if ( v11 != v12 && v11 == 2 || v11 == 1 && (unsigned __int64)(*(_QWORD *)&v6 - v14) > *(_QWORD *)this )
  {
    v18 = *((_QWORD *)this + 1);
    v8 = *((_DWORD *)this + 9);
    v9 = *((_DWORD *)this + 10);
    v7 = *((_QWORD *)this + 3);
    *((_FILETIME *)this + 3) = v6;
    if ( v11 == 2 )
    {
      *((_DWORD *)this + 9) = 0;
      *((_DWORD *)this + 10) = 0;
    }
  }
  else
  {
    v10 = 0;
  }
  *((_FILETIME *)this + 2) = v13;
  *((_DWORD *)this + 8) = v11;
  Microsoft::Diagnostics::ConnectivityHeartBeat::WriteCurrentStateToRegistry(this);
  _Mtx_unlock((Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48));
  if ( v10 && (int)Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic(v15, v11, v18, v8) < 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v16,
      (Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48));
    *((_QWORD *)this + 3) = v7;
    if ( v11 == 2 )
    {
      *((_DWORD *)this + 9) += v8;
      *((_DWORD *)this + 10) += v9;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v16);
  }
}
