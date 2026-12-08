/*
 * XREFs of PropertySetDbLevelSideband
 * Callers:
 *     ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetVolume@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DeviceRequestPowerUp
 */

__int64 __fastcall PropertySetDbLevelSideband(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4, int a5, _DWORD *a6)
{
  _DWORD *v7; // rcx
  __int64 v9; // rdi
  __int64 v11; // r14
  NTSTATUS v12; // esi
  __int64 v13; // rbx
  int v14; // ebp
  _DWORD *v15; // rdi
  int v16; // ebx

  a5 = 0;
  v7 = a6;
  v9 = *(_QWORD *)(a2 + 128);
  v11 = a4;
  v12 = STATUS_INVALID_PARAMETER;
  v13 = *(_QWORD *)(a1 + 16);
  v14 = *a6;
  if ( *(_DWORD *)(v13 + 536) != 1 )
  {
    v12 = DeviceRequestPowerUp((PKSDEVICE)a1);
    if ( v12 < 0 )
    {
      return 3221225635LL;
    }
    KeWaitForSingleObject((PVOID)(v13 + 552), Executive, 0, 0, 0LL);
    v7 = a6;
  }
  if ( (unsigned int)v11 < *(_DWORD *)(a2 + 92) )
  {
    v15 = (_DWORD *)(32 * v11 + v9);
    v16 = v15[7];
    if ( v14 <= v16 )
    {
      v16 = v14;
      if ( v14 < v15[6] )
      {
        v16 = v15[6];
      }
    }
    *v7 = v16;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *, _DWORD, int, int *))(a2 + 136))(
            a1,
            a2,
            4LL,
            v7,
            v11,
            1,
            &a5);
    if ( v12 >= 0 )
    {
      v15[3] = v16;
      *a3 = a5;
    }
  }
  return (unsigned int)v12;
}
