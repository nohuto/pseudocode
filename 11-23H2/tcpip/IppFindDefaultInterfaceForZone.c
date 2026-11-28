/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1C00ABBAC
 * Callers:
 *     IppFindNextHopForOnLinkDest @ 0x1C00AB9A0 (IppFindNextHopForOnLinkDest.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086A24 (IppGetInterfaceScopeZoneInline.c)
 */

_DWORD *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  unsigned int *v2; // r12
  _QWORD **v3; // r15
  _DWORD *v4; // rsi
  __int64 v5; // rdi
  _QWORD *i; // r14
  _QWORD *v9; // rdi
  __int64 v10; // rax
  int v11; // eax
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  int v14; // r8d
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  v3 = (_QWORD **)(a1 + 160);
  v4 = 0LL;
  v5 = a1 + 144;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 144)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v9 = i - 22;
    if ( !*((_DWORD *)i - 34) || *(_DWORD *)(v9[6] + 20LL) == 24 )
      continue;
    if ( (a2 & 0xFFFFFFF) != 0 )
    {
      v10 = a2 >> 28;
      if ( (unsigned int)v10 <= 1 )
      {
        v11 = *((_DWORD *)v9 + 2);
      }
      else if ( (unsigned int)v10 >= 0xE )
      {
        v11 = *(_DWORD *)*v9;
      }
      else
      {
        v11 = *((_DWORD *)v9 + v10 + 196) & 0xFFFFFFF;
      }
      if ( (a2 & 0xFFFFFFF) != v11 )
        continue;
    }
    else if ( v2 )
    {
      IppGetInterfaceScopeZoneInline((unsigned int *)i - 44, a2 >> 28);
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v2, v12);
      if ( v14 != InterfaceScopeZoneInline )
      {
        IppDereferenceInterface(v4);
        v4 = 0LL;
        break;
      }
    }
    else
    {
      v2 = (unsigned int *)(i - 22);
    }
    if ( !v4 )
      goto LABEL_16;
    if ( *((_DWORD *)v9 + 104) < v4[104] )
    {
      IppDereferenceInterface(v4);
LABEL_16:
      _InterlockedIncrement((volatile signed __int32 *)v9 + 38);
      v4 = i - 22;
      continue;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  return v4;
}
