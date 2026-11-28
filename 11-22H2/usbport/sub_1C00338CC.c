/*
 * XREFs of sub_1C00338CC @ 0x1C00338CC
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 * Callees:
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 *     sub_1C00345C4 @ 0x1C00345C4 (sub_1C00345C4.c)
 *     sub_1C003C50C @ 0x1C003C50C (sub_1C003C50C.c)
 *     sub_1C003C55C @ 0x1C003C55C (sub_1C003C55C.c)
 */

__int64 __fastcall sub_1C00338CC(_DEVICE_OBJECT *DeviceObject, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // r8d
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = *((_QWORD *)DeviceObject + 8);
  v4 = sub_1C00345C4(DeviceObject, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL), v2 + 1896);
  if ( v4 >= 0 )
  {
    v5 = sub_1C00292B8(DeviceObject, (unsigned int *)(v2 + 1896));
    v4 = v5;
    if ( v5 >= 0 )
    {
      if ( (*(_DWORD *)(v2 + 1320) & 0x10) != 0 )
        sub_1C003C55C(DeviceObject, v6, (unsigned int)v5);
      else
        sub_1C003C50C(DeviceObject, v6, (unsigned int)v5);
      v4 = 0;
    }
  }
  v7 = *((_QWORD *)DeviceObject + 8);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_DWORD *)v8 = 1414751844;
    *(_QWORD *)(v8 + 24) = v4;
  }
  return (unsigned int)v4;
}
