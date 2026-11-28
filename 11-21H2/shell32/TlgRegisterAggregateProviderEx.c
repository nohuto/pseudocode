/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1800CCE40
 * Callers:
 *     ATL_DllMain @ 0x1800CF680 (ATL_DllMain.c)
 * Callees:
 *     CreateTlgAggregateSession @ 0x1800CD158 (CreateTlgAggregateSession.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1805A1C04 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     DestroyAggregateSession @ 0x1805A8F88 (DestroyAggregateSession.c)
 */

__int64 __fastcall TlgRegisterAggregateProviderEx(__int64 a1)
{
  _QWORD *TlgAggregateSession; // rax
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  signed int v16; // eax
  signed int v17; // esi
  char *v18; // rax
  LPVOID *v19; // rcx
  unsigned __int64 v21; // [rsp+20h] [rbp-28h]
  GUID ProviderId; // [rsp+28h] [rbp-20h] BYREF

  LOBYTE(a1) = 1;
  TlgAggregateSession = (_QWORD *)CreateTlgAggregateSession(a1);
  v2 = (unsigned __int64)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180754008);
  TlgAggregateSession[41] = &dword_180754008;
  TlgAggregateSession[39] = 0LL;
  TlgAggregateSession[40] = 0LL;
  v3 = 0LL;
  v4 = 0;
  v21 = v2 >> 4;
  ProviderId = (GUID)*((_OWORD *)off_180754010 - 1);
  do
  {
    v5 = 1025 * (v4 + *((unsigned __int8 *)&ProviderId.Data1 + v3));
    v6 = 1025 * (*((unsigned __int8 *)&ProviderId.Data1 + v3 + 1) + (v5 ^ (v5 >> 6)));
    v7 = 1025 * (*((unsigned __int8 *)&ProviderId.Data1 + v3 + 2) + (v6 ^ (v6 >> 6)));
    v8 = *((unsigned __int8 *)&ProviderId.Data1 + v3 + 3) + (v7 ^ (v7 >> 6));
    v3 += 4LL;
    v4 = ((unsigned int)(1025 * v8) >> 6) ^ (1025 * v8);
  }
  while ( v3 < 0x10 );
  v9 = 1025
     * (BYTE1(v21) + ((1025 * (v4 + (unsigned __int8)(v2 >> 4))) ^ ((1025 * (v4 + (unsigned __int8)(v2 >> 4))) >> 6)));
  v10 = 1025 * (BYTE2(v21) + (v9 ^ (v9 >> 6)));
  v11 = 1025 * (BYTE3(v21) + (v10 ^ (v10 >> 6)));
  v12 = 1025 * (BYTE4(v21) + (v11 ^ (v11 >> 6)));
  v13 = 1025 * (BYTE5(v21) + (v12 ^ (v12 >> 6)));
  v14 = 1025 * (BYTE6(v21) + (v13 ^ (v13 >> 6)));
  v15 = 9 * (((1025 * (HIBYTE(v21) + (v14 ^ (v14 >> 6)))) >> 6) ^ (1025 * (HIBYTE(v21) + (v14 ^ (v14 >> 6)))));
  *(_DWORD *)(v2 + 352) = 32769 * (v15 ^ (v15 >> 11)) % 0x927C0 + 600000;
  ProviderId = (GUID)*((_OWORD *)off_180754010 - 1);
  if ( RegHandle )
    __fastfail(5u);
  qword_180754038 = v2;
  qword_180754030 = (__int64)TlgAggregateInternalRegisteredProviderEtwCallback;
  v16 = EventRegister(&ProviderId, tlgEnableCallback, &dword_180754008, &RegHandle);
  v17 = v16;
  if ( v16 )
  {
    if ( v16 > 0 )
      v17 = (unsigned __int16)v16 | 0x80070000;
    if ( v17 < 0 )
    {
      qword_180754030 = 0LL;
      DestroyAggregateSession((LPVOID)v2);
      return (unsigned int)v17;
    }
  }
  else
  {
    EventSetInformation(
      RegHandle,
      2LL,
      off_180754010,
      *(unsigned __int16 *)off_180754010,
      v21,
      *(_QWORD *)&ProviderId.Data1,
      *(_QWORD *)ProviderId.Data4);
  }
  AcquireSRWLockExclusive(&stru_180759170);
  v18 = (char *)lpMem;
  if ( !lpMem )
  {
    ProviderId = (GUID)*((_OWORD *)off_1807540B0 - 1);
    if ( qword_1807540C8 )
      __fastfail(5u);
    qword_1807540D8 = 0LL;
    qword_1807540D0 = (__int64)TlgAggregateInternalProviderCallback;
    if ( !EventRegister(&ProviderId, tlgEnableCallback, &dword_1807540A8, &qword_1807540C8) )
      EventSetInformation(
        qword_1807540C8,
        2LL,
        off_1807540B0,
        *(unsigned __int16 *)off_1807540B0,
        v21,
        *(_QWORD *)&ProviderId.Data1,
        *(_QWORD *)ProviderId.Data4);
    v18 = (char *)lpMem;
  }
  v19 = &lpMem;
  if ( v18 )
  {
    while ( *((int **)v18 + 41) != &dword_180754008 )
    {
      v19 = (LPVOID *)(v18 + 336);
      v18 = (char *)*((_QWORD *)v18 + 42);
      if ( !v18 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    *v19 = (LPVOID)v2;
  }
  ReleaseSRWLockExclusive(&stru_180759170);
  return 0LL;
}
