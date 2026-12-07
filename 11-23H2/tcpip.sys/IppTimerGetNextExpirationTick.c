/*
 * XREFs of IppTimerGetNextExpirationTick
 * Callers:
 *     IppTimeout
 * Callees:
 *     IppCompartmentSetGetNextExpirationTick
 *     IppEchoRequestSetGetNextExpirationTick
 *     IppPhysicalInterfaceRequestSetGetNextExpirationTick
 *     IppReassemblyGetNextExpirationTick
 *     RtlUpdateNextExpirationTick
 */

__int64 __fastcall IppTimerGetNextExpirationTick(unsigned int a1, char a2)
{
  unsigned int v3; // eax
  int NextExpirationTick; // eax
  int v5; // eax
  int v6; // edx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // edx
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbp
  unsigned int NextExpirationTimerWheelTick; // esi
  unsigned int v16; // esi
  unsigned int v17; // esi
  unsigned int v19; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = 0;
    v19 = 0;
    if ( (_BYTE)Ipv4Global )
    {
      NextExpirationTick = IppCompartmentSetGetNextExpirationTick((__int64)&Ipv4Global, a1);
      RtlUpdateNextExpirationTick(&v19, NextExpirationTick);
      v5 = IppReassemblyGetNextExpirationTick((__int64)&Ipv4Global);
      if ( RtlUpdateNextExpirationTick(&v19, v5) )
      {
        dword_1C021A380 = 0;
      }
      if ( v19 == v6 )
      {
        dword_1C021A380 |= 0x8000u;
      }
      v7 = IppEchoRequestSetGetNextExpirationTick((__int64)&Ipv4Global);
      if ( RtlUpdateNextExpirationTick(&v19, v7) )
      {
        dword_1C021A380 = 0;
      }
      if ( v19 == v8 )
      {
        dword_1C021A380 |= 0x10000u;
      }
      v9 = IppPhysicalInterfaceRequestSetGetNextExpirationTick((__int64)&Ipv4Global);
      if ( RtlUpdateNextExpirationTick(&v19, v9) )
      {
        dword_1C021A380 = 0;
      }
      v3 = v19;
      if ( v19 == v10 )
      {
        dword_1C021A380 |= 0x20000u;
      }
    }
    v11 = 0;
    if ( v3 )
    {
      v11 = v3;
    }
    if ( (_BYTE)Ipv6Global )
    {
      v12 = IppCompartmentSetGetNextExpirationTick((__int64)&Ipv6Global, a1);
      v13 = 0;
      if ( v12 )
      {
        v13 = v12;
      }
      KeAcquireSpinLockAtDpcLevel(&qword_1C0214730);
      v14 = qword_1C0214788;
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(qword_1C0214788);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v14) )
      {
        RtlSuspendTimerWheel(v14);
      }
      KeReleaseSpinLockFromDpcLevel(&qword_1C0214730);
      if ( NextExpirationTimerWheelTick && (!v13 || (int)(NextExpirationTimerWheelTick - v13) < 0) )
      {
        dword_1C02149B0 = 0;
        v13 = NextExpirationTimerWheelTick;
      }
      if ( v13 == NextExpirationTimerWheelTick )
      {
        dword_1C02149B0 |= 0x8000u;
      }
      KeAcquireSpinLockAtDpcLevel(&qword_1C0213E40);
      v16 = RtlGetNextExpirationTimerWheelTick(qword_1C0213E38);
      if ( !v16 && !(unsigned __int8)RtlIsTimerWheelSuspended(qword_1C0213E38) )
      {
        RtlSuspendTimerWheel(qword_1C0213E38);
      }
      KeReleaseSpinLockFromDpcLevel(&qword_1C0213E40);
      if ( v16 && (!v13 || (int)(v16 - v13) < 0) )
      {
        dword_1C02149B0 = 0;
        v13 = v16;
      }
      if ( v13 == v16 )
      {
        dword_1C02149B0 |= 0x10000u;
      }
      KeAcquireSpinLockAtDpcLevel(&qword_1C0214838);
      v17 = RtlGetNextExpirationTimerWheelTick(qword_1C0214830);
      if ( !v17 && !(unsigned __int8)RtlIsTimerWheelSuspended(qword_1C0214830) )
      {
        RtlSuspendTimerWheel(qword_1C0214830);
      }
      KeReleaseSpinLockFromDpcLevel(&qword_1C0214838);
      if ( v17 && (!v13 || (int)(v17 - v13) < 0) )
      {
        dword_1C02149B0 = 0;
        v13 = v17;
      }
      if ( v13 == v17 )
      {
        dword_1C02149B0 |= 0x20000u;
      }
      if ( v13 && (!v11 || (int)(v13 - v11) < 0) )
      {
        v11 = v13;
      }
    }
    if ( dword_1C0224010 && (!v11 || (int)(dword_1C0224010 - v11) < 0) )
    {
      return (unsigned int)dword_1C0224010;
    }
  }
  else
  {
    v11 = a1 + 1;
    if ( a1 == -1 )
    {
      return 1;
    }
  }
  return v11;
}
