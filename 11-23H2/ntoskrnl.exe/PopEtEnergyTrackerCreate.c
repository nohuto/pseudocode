/*
 * XREFs of PopEtEnergyTrackerCreate
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KiQueryUnbiasedInterruptTime
 *     memset
 *     NtClose
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObject
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PsEnumProcesses
 */

__int64 __fastcall PopEtEnergyTrackerCreate(int *a1, HANDLE *a2)
{
  int v2; // eax
  bool v5; // cf
  int inserted; // edi
  _OWORD *v7; // rbx
  PVOID v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  unsigned __int64 *v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  int v14; // esi
  PVOID *NewObject; // [rsp+20h] [rbp-49h]
  __int128 v17; // [rsp+50h] [rbp-19h] BYREF
  __int128 v18; // [rsp+60h] [rbp-9h]
  _DWORD v19[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v20; // [rsp+78h] [rbp+Fh]
  __int64 v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  int v23; // [rsp+8Ch] [rbp+23h]
  __int128 v24; // [rsp+90h] [rbp+27h]
  PVOID Object; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp+77h] BYREF

  v2 = *a1;
  Object = 0LL;
  Handle = 0LL;
  v19[1] = 0;
  v23 = 0;
  v17 = 0LL;
  v18 = 0LL;
  if ( (unsigned int)(v2 - 1) > 0x3FFFF )
  {
    *a1 = 0x40000;
  }
  if ( PopEtGlobals )
  {
    v19[0] = 48;
    v20 = 0LL;
    v5 = KeGetCurrentThread()->PreviousMode != 0;
    v21 = 0LL;
    v24 = 0LL;
    v22 = v5 ? 0 : 0x200;
    inserted = ObCreateObjectEx(
                 0,
                 *(_DWORD **)(PopEtGlobals + 32),
                 (__int64)v19,
                 KeGetCurrentThread()->PreviousMode,
                 (__int64)NewObject,
                 640,
                 0,
                 0,
                 &Object,
                 0LL);
    if ( inserted < 0 )
    {
      v8 = Object;
    }
    else
    {
      v7 = Object;
      memset(Object, 0, 0x280uLL);
      v7[1] = 0LL;
      *((_QWORD *)v7 + 2) = 0LL;
      *((_QWORD *)v7 + 8) = 0LL;
      *((_QWORD *)v7 + 9) = 0LL;
      *((_QWORD *)v7 + 6) = 0LL;
      *((_QWORD *)v7 + 7) = 0LL;
      memset(v7 + 5, 0, 0x200uLL);
      *((_QWORD *)v7 + 12) = PopEtGlobals + 960;
      *((_QWORD *)v7 + 4) = *(_QWORD *)a1;
      *((_DWORD *)v7 + 10) = a1[2];
      *((_DWORD *)v7 + 159) |= 1u;
      v8 = Object;
      v9 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      *((_DWORD *)Object + 148) = v9;
      LOBYTE(v9) = 1;
      UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v9);
      v11 = (unsigned __int64 *)(PopEtGlobals + 16);
      *((_DWORD *)v8 + 149) = UnbiasedInterruptTime / 0x2710;
      *((_DWORD *)v8 + 150) = 1;
      PopAcquireRwLockExclusive(v11);
      v12 = PopEtGlobals;
      v13 = *(_QWORD **)(PopEtGlobals + 8);
      if ( *v13 != PopEtGlobals )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v8 = PopEtGlobals;
      *((_QWORD *)v8 + 1) = v13;
      *v13 = v8;
      *(_QWORD *)(v12 + 8) = v8;
      PopReleaseRwLock((_QWORD *)(v12 + 16));
      v17 = 1uLL;
      v18 = (unsigned __int64)v8;
      inserted = PsEnumProcesses(
                   (__int64 (__fastcall *)(__int64 *, __int64))PopEtProcessEnumSnapshotCallback,
                   (__int64)&v17);
      if ( inserted >= 0 )
      {
        PopAcquireRwLockExclusive((unsigned __int64 *)v8 + 2);
        v14 = *((_DWORD *)v8 + 153);
        if ( !v14 )
        {
          *((_DWORD *)v8 + 159) &= ~1u;
        }
        PopReleaseRwLock((_QWORD *)v8 + 2);
        if ( v14 )
        {
          inserted = -1073741670;
        }
        else
        {
          inserted = ObInsertObject(v8, 0LL, 1u, 1u, 0LL, &Handle);
          if ( inserted < 0 )
          {
            v8 = 0LL;
          }
          else
          {
            inserted = 0;
            *a2 = Handle;
            Handle = 0LL;
          }
        }
      }
    }
    if ( Handle )
    {
      NtClose(Handle);
    }
    if ( v8 )
    {
      ObfDereferenceObject(v8);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)inserted;
}
