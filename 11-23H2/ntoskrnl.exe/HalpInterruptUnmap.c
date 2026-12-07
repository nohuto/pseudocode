/*
 * XREFs of HalpInterruptUnmap
 * Callers:
 *     HaliRemoveInterruptRemapping
 *     HalpTimerUnmapInterrupt
 * Callees:
 *     HalpHvUnmapDeviceMsiRange
 *     HalpHvUnmapIoApicDeviceInterrupt
 *     HalpInterruptFindLines
 *     HalpInterruptGsiToLine
 *     HalpInterruptIsHvMsiRemappingSupported
 *     HalpInterruptIsRemappingRequired
 *     HalpInterruptLookupController
 *     HalpInterruptModel
 *     HalpInterruptSetProblemEx
 *     HalpIrtFreeIndex
 *     HalpSetIrtEntry
 *     xHalUnmaskInterrupt
 */

__int64 __fastcall HalpInterruptUnmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int *a5, ULONG a6)
{
  int *v6; // rdi
  _DWORD *v7; // r12
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // ecx
  int *v15; // r8
  char v16; // r9
  ULONG v17; // esi
  _DWORD *v18; // rbx
  _DWORD *v19; // r14
  __int64 v20; // r15
  __int64 result; // rax
  unsigned int v22; // ecx
  ULONG_PTR *v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rcx
  ULONG_PTR *Lines; // rsi
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // ecx
  unsigned int v35; // [rsp+20h] [rbp-50h]
  __int64 v36; // [rsp+30h] [rbp-40h] BYREF
  __int128 v37; // [rsp+38h] [rbp-38h] BYREF
  __int128 v38; // [rsp+48h] [rbp-28h]
  __int128 v39; // [rsp+58h] [rbp-18h]
  __int64 v40; // [rsp+68h] [rbp-8h]

  v6 = a5;
  v40 = 0LL;
  v37 = 0LL;
  v7 = a5 + 1;
  v8 = a5[3];
  *((_QWORD *)&v37 + 1) = (unsigned int)a5[4];
  v9 = a5[1];
  v38 = 0LL;
  *(_QWORD *)&v38 = 0x1FFFFFFFFLL;
  LODWORD(v40) = v9;
  v10 = *a5;
  LODWORD(a5) = 0;
  LODWORD(v37) = v8;
  v39 = 0LL;
  if ( v10 )
  {
    if ( v10 != 3 )
    {
      v35 = 3225;
      v11 = 19;
      v12 = 2;
      return HalpInterruptSetProblemEx(
               0LL,
               v11,
               v12,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               v35);
    }
    if ( (unsigned __int8)HalpInterruptIsHvMsiRemappingSupported(a1, a2, a3, a4) )
    {
      HalpHvUnmapDeviceMsiRange(v14, v13, v15, v16, (__int64)v6);
    }
    if ( HalpInterruptIsRemappingRequired() )
    {
      v17 = a6;
      v18 = v6 + 10;
      if ( a6 )
      {
        v19 = v6 + 10;
        v20 = a6;
        do
        {
          LODWORD(v40) = *v7;
          HalpSetIrtEntry(1, v19, (__int64)&v37);
          v19 += 22;
          v7 += 22;
          --v20;
        }
        while ( v20 );
      }
      if ( (*v18 & 0x40000000) == 0 )
      {
        HalpIrtFreeIndex(*v18 & 0x3FFFFFFF, v17, *v6);
      }
    }
    return xHalUnmaskInterrupt();
  }
  else
  {
    v22 = v6[14];
    v36 = 0LL;
    if ( (int)HalpInterruptGsiToLine(v22, &v36) < 0 )
    {
      v12 = 0;
      v35 = 3140;
      v11 = 18;
      return HalpInterruptSetProblemEx(
               0LL,
               v11,
               v12,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               v35);
    }
    if ( (unsigned int)(v8 - 3) <= 1 )
    {
      BYTE4(v37) = 1;
      DWORD2(v37) = 0;
    }
    v23 = HalpInterruptLookupController(v36);
    if ( !v23 )
    {
      v35 = 3172;
      v11 = 17;
      v12 = 1;
      return HalpInterruptSetProblemEx(
               0LL,
               v11,
               v12,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               v35);
    }
    Lines = HalpInterruptFindLines((int *)&v36, (__int64)&a5);
    if ( Lines )
    {
      if ( (unsigned __int8)HalpInterruptIsHvMsiRemappingSupported(v25, v24, v27, v28) )
      {
        v29 = 56LL * (unsigned int)a5;
        *(_DWORD *)(v29 + Lines[5] + 12) |= 0x10u;
        HalpHvUnmapIoApicDeviceInterrupt(*((_DWORD *)v23 + 64), v29 + Lines[5]);
        *(_DWORD *)(Lines[5] + v29 + 12) &= ~0x10u;
      }
      if ( HalpInterruptIsRemappingRequired() )
      {
        if ( (unsigned int)HalpInterruptModel(v31, v30, v32, v33) == 1 )
        {
          LODWORD(v40) = *v7;
          HalpSetIrtEntry(0, v6 + 10, (__int64)&v37);
          v34 = v6[10];
          if ( (v34 & 0x40000000) == 0 )
          {
            HalpIrtFreeIndex(v34 & 0x3FFFFFFF, 1u, *v6);
          }
        }
      }
      result = Lines[6];
      *(_BYTE *)(result + 16LL * (unsigned int)a5 + 12) = 0;
    }
    else
    {
      return HalpInterruptSetProblemEx(
               (__int64)v23,
               18,
               0,
               (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c",
               0xC6Cu);
    }
  }
  return result;
}
