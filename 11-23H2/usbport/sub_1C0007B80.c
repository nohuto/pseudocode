/*
 * XREFs of sub_1C0007B80 @ 0x1C0007B80
 * Callers:
 *     sub_1C0001160 @ 0x1C0001160 (sub_1C0001160.c)
 *     sub_1C00032B0 @ 0x1C00032B0 (sub_1C00032B0.c)
 *     sub_1C000ACD0 @ 0x1C000ACD0 (sub_1C000ACD0.c)
 *     sub_1C00137D8 @ 0x1C00137D8 (sub_1C00137D8.c)
 *     sub_1C0014C54 @ 0x1C0014C54 (sub_1C0014C54.c)
 *     CsqCompleteCanceledIrp @ 0x1C001E120 (CsqCompleteCanceledIrp.c)
 *     sub_1C00308CC @ 0x1C00308CC (sub_1C00308CC.c)
 * Callees:
 *     sub_1C0003714 @ 0x1C0003714 (sub_1C0003714.c)
 *     sub_1C0006108 @ 0x1C0006108 (sub_1C0006108.c)
 *     sub_1C00063D0 @ 0x1C00063D0 (sub_1C00063D0.c)
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C00308CC @ 0x1C00308CC (sub_1C00308CC.c)
 *     sub_1C0030D20 @ 0x1C0030D20 (sub_1C0030D20.c)
 */

__int64 __fastcall sub_1C0007B80(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // rsi
  ULONG_PTR v5; // rsi
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rdx
  unsigned int v18; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(v2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a2 + 440), 0x66725045uLL, 0LL);
  v5 = *(_QWORD *)(v2 + 24);
  if ( *(_DWORD *)(v5 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x50456368uLL, 0LL);
  result = *(_DWORD *)(a2 + 112) - 1;
  switch ( *(_DWORD *)(a2 + 112) )
  {
    case 1:
      result = sub_1C0003714(a1, 0LL, a2, -1073676288, 18, 5);
      break;
    case 2:
      result = sub_1C00063D0(a1, 0x1C0000000LL, a2, 18, 3);
      break;
    case 4:
      v15 = (_QWORD *)(a2 + 280);
      v16 = *(_QWORD *)(a2 + 280);
      if ( *(_QWORD *)(v16 + 8) != a2 + 280 || (v17 = *(_QWORD **)(a2 + 288), (_QWORD *)*v17 != v15) )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      *v15 = 0LL;
      *(_QWORD *)(a2 + 288) = 0LL;
      result = sub_1C0003714(a1, 0LL, a2, -1073676288, 18, 6);
      break;
    case 7:
    case 8:
      result = *(_DWORD *)(v5 + 96) - 2;
      switch ( *(_DWORD *)(v5 + 96) )
      {
        case 2:
        case 5:
        case 8:
          v10 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v10 + 40) )
          {
            v11 = *(_QWORD *)(v10 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
            *(_DWORD *)v11 = 812929908;
            *(_QWORD *)(v11 + 8) = a2;
            *(_QWORD *)(v11 + 16) = 18LL;
            *(_QWORD *)(v11 + 24) = 8LL;
          }
          v12 = *(_DWORD **)(a1 + 64);
          if ( *v12 != 1329874504 )
            KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
          v13 = *(_DWORD *)(a2 + 112);
          if ( v13 == 1 || v13 == 4 )
            --v12[1092];
          v14 = ((unsigned __int8)*(_DWORD *)(a2 + 616) + 1) & 0xF;
          *(_DWORD *)(a2 + 616) = v14;
          v14 *= 2LL;
          *(_DWORD *)(a2 + 8 * v14 + 620) = 18;
          result = *(unsigned int *)(a2 + 112);
          *(_DWORD *)(a2 + 8 * v14 + 624) = result;
          *(_DWORD *)(a2 + 8 * v14 + 628) = 8;
          *(_DWORD *)(a2 + 112) = 8;
          break;
        case 4:
          sub_1C00063D0(a1, 0x1C0000000LL, a2, 18, 8);
          result = sub_1C0006108(a1, v5, 8LL);
          break;
        case 6:
        case 7:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xE:
        case 0xF:
          v18 = 0;
          _InterlockedOr((volatile signed __int32 *)(a2 + 108), 1u);
          sub_1C000BF50(a1, v5, 15LL, a2, 0LL, &v18);
          if ( (*(_DWORD *)(a2 + 108) & 0x20) != 0 )
            sub_1C0030D20(a1, v7, a2 + 352, *(_QWORD *)(a2 + 512));
          else
            *(_DWORD *)(a2 + 196) = v18;
          v8 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v8 + 40) )
          {
            v9 = *(_QWORD *)(v8 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
            *(_DWORD *)v9 = 812540259;
            *(_QWORD *)(v9 + 8) = v5;
            *(_QWORD *)(v9 + 16) = a2;
            *(_QWORD *)(v9 + 24) = v18;
          }
          result = sub_1C0003714(a1, 0LL, a2, -1073676288, 17, 6);
          break;
        default:
          return result;
      }
      break;
    case 0xE:
      result = sub_1C00308CC(a1, a2);
      break;
    default:
      return result;
  }
  return result;
}
