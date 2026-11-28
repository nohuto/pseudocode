/*
 * XREFs of IpsLbHandleInterfaceAddition @ 0x1C01D22D0
 * Callers:
 *     IpsLbInterfaceChangeCallback @ 0x1C01D25C0 (IpsLbInterfaceChangeCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 *     GetInterfaceCompartmentId @ 0x1C01C7A44 (GetInterfaceCompartmentId.c)
 *     InternalGetIfEntry2Ex @ 0x1C01C7FF4 (InternalGetIfEntry2Ex.c)
 */

void __fastcall IpsLbHandleInterfaceAddition(__int64 *a1)
{
  int InterfaceCompartmentId; // eax
  int v3; // edi
  __int64 v4; // rdx
  int IfEntry2; // r9d
  __int64 v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8[170]; // [rsp+50h] [rbp-B0h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v8[1], 0, 0x540uLL);
  InterfaceCompartmentId = GetInterfaceCompartmentId((__int64)a1);
  v8[0] = *a1;
  v3 = InterfaceCompartmentId;
  IfEntry2 = InternalGetIfEntry2Ex(v8[0], v4, (__int64)v8);
  if ( IfEntry2 >= 0 )
  {
    v6 = *(__int64 *)((char *)&v8[1] + 4) - *(_QWORD *)&GelnicInterfaceGuid.Data1;
    if ( *(__int64 *)((char *)&v8[1] + 4) == *(_QWORD *)&GelnicInterfaceGuid.Data1 )
      v6 = *(__int64 *)((char *)&v8[2] + 4) - *(_QWORD *)GelnicInterfaceGuid.Data4;
    if ( v6 )
    {
      if ( LODWORD(v8[141]) != 24 || LODWORD(v8[142]) != 17 || v3 != 1 )
        return;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids,
          v8[1]);
      }
      KeAcquireInStackQueuedSpinLock(&qword_1C021CBA8, &LockHandle);
      while ( dword_1C021CBB0 )
        ;
      *((_QWORD *)&xmmword_1C021CBD8 + 1) = v8[0];
      DWORD1(xmmword_1C021CBD8) = v8[1];
      LODWORD(xmmword_1C021CBD8) = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids,
          v3,
          LODWORD(v8[1]));
      }
      KeAcquireInStackQueuedSpinLock(&qword_1C021CBA8, &LockHandle);
      while ( dword_1C021CBB0 )
        ;
      *((_QWORD *)&xmmword_1C021CBC0 + 1) = v8[0];
      DWORD1(xmmword_1C021CBC0) = v8[1];
      LODWORD(xmmword_1C021CBC0) = v3;
      memmove(&dword_1C021CBD0, (char *)&v8[132] + 4, LODWORD(v8[132]));
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_10999303e2173096fe107a146f6044d5_Traceguids,
      IfEntry2);
  }
}
