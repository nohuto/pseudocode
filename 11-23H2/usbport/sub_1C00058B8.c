/*
 * XREFs of sub_1C00058B8 @ 0x1C00058B8
 * Callers:
 *     sub_1C0003930 @ 0x1C0003930 (sub_1C0003930.c)
 * Callees:
 *     sub_1C0005A3C @ 0x1C0005A3C (sub_1C0005A3C.c)
 *     sub_1C0005CDC @ 0x1C0005CDC (sub_1C0005CDC.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C0036278 @ 0x1C0036278 (sub_1C0036278.c)
 */

__int64 __fastcall sub_1C00058B8(__int64 a1, __int64 a2, void *a3)
{
  ULONG_PTR v3; // rdi
  __int64 v5; // r11
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  unsigned __int32 v12; // ebx
  __int64 v14; // r8
  __int64 v15; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v8 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v8 = 2003783782;
    *(_QWORD *)(v8 + 8) = *(unsigned __int8 *)(v5 + 1);
    *(_QWORD *)(v8 + 16) = a1;
    *(_QWORD *)(v8 + 24) = *(int *)(v3 + 440);
  }
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 2003791974;
    *(_QWORD *)(v10 + 8) = *(_QWORD *)(v5 + 8);
    *(_QWORD *)(v10 + 16) = *(_QWORD *)(v5 + 16);
    *(_QWORD *)(v10 + 24) = *(_QWORD *)(v5 + 24);
  }
  switch ( *(_BYTE *)(v5 + 1) )
  {
    case 0:
      return (unsigned __int32)sub_1C0036278(a1, a2);
    case 2:
      if ( *(_DWORD *)(v5 + 16) )
        return (unsigned __int32)sub_1C0005CDC(a1, a2);
      else
        return (unsigned __int32)sub_1C0005A3C(a1, a2);
    case 3:
      *(_DWORD *)(a2 + 48) = 0;
      v14 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v14 + 40) )
      {
        v15 = *(_QWORD *)(v14 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
        *(_DWORD *)v15 = 1145466961;
        *(_QWORD *)(v15 + 8) = 0LL;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 0LL;
      }
      sub_1C0007950(a1, a2);
      PoStartNextPowerIrp((PIRP)a2);
      break;
    default:
      sub_1C0007950(a1, a2);
      break;
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v12 = PoCallDriver(*(PDEVICE_OBJECT *)(v3 + 1032), (PIRP)a2);
  sub_1C0013100(a3);
  return v12;
}
