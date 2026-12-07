/*
 * XREFs of VfWmiVerifyIrpStackUpward
 * Callers:
 *     <none>
 * Callees:
 *     VfDevObjIsDeviceRemoved
 *     ViErrorReport10
 */

char __fastcall VfWmiVerifyIrpStackUpward(const void **a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // eax
  const void *v7; // rdi
  const void *v8; // rsi
  __int64 v9; // rcx

  LOBYTE(v5) = MmVerifierData;
  if ( (MmVerifierData & 0x10) != 0 )
  {
    v7 = *a1;
    v8 = *(const void **)(a4 + 40);
    if ( a5 )
    {
      v5 = *(_DWORD *)(a4 + 4);
      if ( v5 >= 0 && (*(_DWORD *)(a4 + 4) & 0x10000000) == 0 )
      {
        v9 = *(_QWORD *)(a2 + 40);
        if ( *(_QWORD *)(a2 + 8) != v9 )
        {
          LOBYTE(v5) = VfDevObjIsDeviceRemoved(v9);
          if ( !(_BYTE)v5 )
          {
            LOBYTE(v5) = VfIoSwitchedOffNoReboot;
            if ( !VfIoSwitchedOffNoReboot )
            {
              LOBYTE(v5) = ViErrorReport10(544, v8, v7, *(const void **)(a2 + 8));
            }
          }
        }
      }
    }
  }
  return v5;
}
