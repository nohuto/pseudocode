/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1C0003A38
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C0003920 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 */

_DWORD *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  _QWORD **v3; // r15
  _QWORD *v4; // r12
  _DWORD *v5; // rsi
  _QWORD *i; // r14
  volatile signed __int32 *v8; // rdi
  int InterfaceScopeZoneInline; // eax
  int v11; // r8d
  __int64 v12; // rdx
  int v13; // eax
  int v14; // r8d

  v3 = (_QWORD **)(a1 + 160);
  v4 = 0LL;
  v5 = 0LL;
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 144));
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v8 = (volatile signed __int32 *)(i - 22);
    if ( *((_DWORD *)i - 34) && *(_DWORD *)(*((_QWORD *)v8 + 6) + 20LL) != 24 )
    {
      if ( (a2 & 0xFFFFFFF) != 0 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(i - 22, a2 >> 28);
        if ( v11 != InterfaceScopeZoneInline )
          continue;
      }
      else if ( v4 )
      {
        IppGetInterfaceScopeZoneInline(i - 22, a2 >> 28);
        v13 = IppGetInterfaceScopeZoneInline(v4, v12);
        if ( v14 != v13 )
        {
          IppDereferenceInterface(v5);
          v5 = 0LL;
          break;
        }
      }
      else
      {
        v4 = i - 22;
      }
      if ( !v5 )
        goto LABEL_11;
      if ( *((_DWORD *)v8 + 104) < v5[104] )
      {
        IppDereferenceInterface(v5);
LABEL_11:
        _InterlockedIncrement(v8 + 38);
        v5 = i - 22;
        continue;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  return v5;
}
