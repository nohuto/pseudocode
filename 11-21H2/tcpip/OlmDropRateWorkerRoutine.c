/*
 * XREFs of OlmDropRateWorkerRoutine @ 0x1C0132370
 * Callers:
 *     <none>
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C00A4C1C (InetQueryInterfacePropertyAf.c)
 */

void __fastcall OlmDropRateWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  unsigned int v2; // esi
  PVOID *v3; // r14
  PVOID *v4; // rdi
  int v5; // eax
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // al
  unsigned int v14; // ecx
  _DWORD v15[4]; // [rsp+40h] [rbp-10h] BYREF
  int v16; // [rsp+90h] [rbp+40h] BYREF
  int v17; // [rsp+98h] [rbp+48h] BYREF

  _InterlockedExchange(&OlmDropRateAge, 0);
  v2 = 0;
  ExAcquireFastMutex(&InterfaceListMutex);
  v3 = (PVOID *)InterfaceList;
  while ( v3 != &InterfaceList )
  {
    v15[0] = 0;
    v4 = v3;
    v16 = 0;
    v5 = *((_DWORD *)v3 + 54);
    v3 = (PVOID *)*v3;
    if ( (v5 & 0x40) != 0 )
    {
      if ( (v5 & 1) != 0 )
      {
        v6 = (__int64 *)(v4 + 4);
LABEL_7:
        if ( v6 )
        {
          v7 = v6[1];
          v8 = *v6;
          v17 = 4;
          v9 = InetQueryInterfacePropertyAf(v8, v7, 0, 7, 131330, (__int64)v15, &v17);
          if ( v9 >= 0 )
          {
            v11 = v6[1];
            v12 = *v6;
            v17 = 4;
            v9 = InetQueryInterfacePropertyAf(v12, v11, 0, 7, 131333, (__int64)&v16, &v17);
            v10 = v16;
          }
          else
          {
            v10 = 0;
            v16 = 0;
          }
          if ( v9 == -1073741637 )
          {
            v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4 + 3);
            *((_DWORD *)v4 + 54) &= ~0x40u;
            KeReleaseSpinLock((PKSPIN_LOCK)v4 + 3, v13);
          }
          else if ( v9 >= 0 )
          {
            v14 = v15[0] - *((_DWORD *)v4 + 61);
            if ( v14 > 0x3E8 && v2 < 0xFFFF * (v10 - *((_DWORD *)v4 + 60)) / v14 )
              v2 = 0xFFFF * (v10 - *((_DWORD *)v4 + 60)) / v14;
            *((_DWORD *)v4 + 61) = v15[0];
            *((_DWORD *)v4 + 60) = v16;
          }
        }
      }
      else if ( (v5 & 2) != 0 )
      {
        v6 = (__int64 *)(v4 + 7);
        goto LABEL_7;
      }
    }
  }
  ExReleaseFastMutex(&InterfaceListMutex);
  _InterlockedExchange(&OlmDropRate, v2);
  if ( OlmDropRateMaximum < v2 )
    OlmDropRateMaximum = v2;
}
